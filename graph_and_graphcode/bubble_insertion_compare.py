import matplotlib.pyplot as plt
import matplotlib.ticker as mticker

# Original Data
x = ["1000", "3000", "9000", "12000"]
x_numeric = list(map(int, x))

# Time data for both algorithms
insertion_y = [ 0.000925, 0.007160,0.038139,0.073265]
bubble_y = [0.001740, 0.009285, 0.083500, 0.143389]

# Create figure
fig, ax = plt.subplots(figsize=(5.5, 4.5))
fig.patch.set_facecolor('#f4f4f4')

# Plot both lines
ax.plot(x_numeric, insertion_y, marker='o', linestyle='-',
        color="#EF290F", label='Insertion Sort',
        linewidth=1.2, markerfacecolor='orange')

ax.plot(x_numeric, bubble_y, marker='s', linestyle='-',
        color="#0F4AEF", label='Bubble Sort',
        linewidth=1.2, markerfacecolor='lightblue')

# Axis labels and title
plt.title("Time Complexity Graph: Insertion vs Bubble Sort in descending Sorted Array",
          fontsize=7, fontweight='bold', color='#333')
plt.xlabel("Number of Elements (X)", fontsize=6, color='#030303')
plt.ylabel("Execution Time (Y) in seconds", fontsize=6, color='#030303')

# Axis ticks
ax.set_xticks(range(2000, 14000, 2000))
ax.yaxis.set_major_locator(mticker.MultipleLocator(0.02))
ax.yaxis.set_major_formatter(mticker.FormatStrFormatter('%.6f'))
ax.tick_params(axis='x', labelsize=5)
ax.tick_params(axis='y', labelsize=5)

# Grid: Only horizontal lines
ax.yaxis.grid(True, linestyle='--', linewidth=0.4, alpha=0.6, color='gray')
ax.xaxis.grid(False)

# Prepare table data
table_data = list(zip(
    x,
    [f"{val:.6f}" for val in insertion_y],
    [f"{val:.6f}" for val in bubble_y]
))

# Add table above the plot
table = plt.table(cellText=table_data,
                  colLabels=["X", "Insertion Sort (s)", "Bubble Sort (s)"],
                  cellLoc='center',
                  colLoc='center',
                  loc='top',
                  colWidths=[0.20, 0.34, 0.34],
                  colColours=["#1f77b4", "#1f77b4", "#1f77b4"],
                  bbox=[0.08, 1.13, 0.84, 0.3])  # Table positioning

# Table styling
table.auto_set_font_size(False)
table.set_fontsize(6)

for key, cell in table.get_celld().items():
    row, col = key
    if row == 0:
        cell.set_text_props(weight='bold', color='white')
        cell.set_facecolor("#03121d")
    else:
        cell.set_facecolor('#f9f9f9')
        cell.set_text_props(color='#333')
        cell.set_height(0.06)

# Add legend
ax.legend(fontsize=5, loc="upper left")

# Final layout
plt.tight_layout(pad=2.0)
plt.savefig("des_bub_ins.png", dpi=400, bbox_inches="tight")
plt.close()
