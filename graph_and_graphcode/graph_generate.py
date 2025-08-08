#code to generate graph



# first need to download matlplotlib # sudo apt install matplotlib



import matplotlib.pyplot as plt
import matplotlib.ticker as mticker

# Original Data (DO NOT CHANGE)
x = ["1000", "3000", "9000", "12000"]
x_numeric = list(map(int, x))
y = [0.003133, 0.020595, 0.176615, 0.39176]

# Create compact figure
fig, ax = plt.subplots(figsize=(5.2, 4.2))
fig.patch.set_facecolor('#f4f4f4')

# Plot line graph
ax.plot(x_numeric, y, marker='o', linestyle='-', color="#EF290F",
        linewidth=1.0, markerfacecolor='orange')

# Title and axis labels
plt.title("Time Graph for Bubble Sort Algorithm",
          fontsize=7, fontweight='bold', color='#333')
plt.xlabel("Number of Elements (X)", fontsize=6, color='#030303')
plt.ylabel("Execution Time (Y) in seconds", fontsize=6, color='#030303')

# Tick font sizes
ax.tick_params(axis='x', labelsize=4)
ax.tick_params(axis='y', labelsize=4)

# Set proper x and y axis ticks
ax.set_xticks(range(2000, 14000, 2000))
ax.yaxis.set_major_locator(mticker.MultipleLocator(0.04))
ax.yaxis.set_major_formatter(mticker.FormatStrFormatter('%.4f'))

# Grid lines
plt.grid(True, linestyle='--', linewidth=0.4, alpha=0.6, color='gray')

# Table Data
table_data = list(zip(x, [f"{val:.6f}" for val in y]))
table = plt.table(
    cellText=table_data,
    colLabels=["X (Number)", "Y (Time in s)"],
    cellLoc='center',
    colLoc='center',
    loc='top',
    colWidths=[0.35, 0.35],         # 🆕 Wider columns
    colColours=["#1f77b4", "#1f77b4"],
    bbox=[0.08, 1.12, 0.7, 0.28]    # 🧠 More space above & around table
)

# Font styling
table.auto_set_font_size(False)
table.set_fontsize(7)

# Header + Row styling
for key, cell in table.get_celld().items():
    row, col = key
    if row == 0:
        cell.set_text_props(weight='bold', color='white')
        cell.set_facecolor("#03121d")
    else:
        cell.set_facecolor('#f9f9f9')
        cell.set_text_props(color='#333')

    cell.set_height(0.065)  # 🆕 More vertical spacing for rows
    cell.set_width(0.15)    # 🆕 Wider cell padding (visually)

# Adjust layout
plt.tight_layout(pad=2.2)

# Save final graph
plt.savefig("bubble_sort_time.png", dpi=500, bbox_inches="tight")
plt.close()
