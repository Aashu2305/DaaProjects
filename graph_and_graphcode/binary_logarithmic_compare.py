#code to compare both binary and logarithmic search algo of time complexicity :

import matplotlib.pyplot as plt

# Dummy data
x = [1000, 3000, 5000, 7000, 9000,11000]
binary_search_time = [0.000003, 0.000008, 0.000012, 0.000017, 0.000022,0.000029]
linear_search_time = [0.0021, 0.0102, 0.038, 0.079, 0.122,0.131]  # updated label

# Create figure
fig, ax1 = plt.subplots(figsize=(7, 5))
fig.patch.set_facecolor('#f9f9f9')

# Plot Binary Search (Left Y-Axis)
color1 = '#007acc'
ax1.plot(x, binary_search_time, 'o-', color=color1, label='Binary Search')
ax1.set_xlabel('Input Size (N)', fontsize=6)
ax1.set_ylabel('Binary Search Time (s)', color=color1, fontsize=6)
ax1.tick_params(axis='y', labelcolor=color1, labelsize=6)
ax1.tick_params(axis='x', labelsize=6)
ax1.grid(True, linestyle='--', linewidth=0.4, alpha=0.5)

# Twin Y-Axis for Linear Search
ax2 = ax1.twinx()
color2 = '#d62728'
ax2.plot(x, linear_search_time, 's--', color=color2, label='Linear Search')
ax2.set_ylabel('Linear Search Time (s)', color=color2, fontsize=6)
ax2.tick_params(axis='y', labelcolor=color2, labelsize=6)

# Title
plt.title('Time Complexity Comparison: Binary vs Linear Search',
          fontsize=6, fontweight='bold', color='#333', pad=15)

# Table above the graph
table_data = list(zip(
    [str(i) for i in x],
    [f"{v:.6f}" for v in binary_search_time],
    [f"{v:.6f}" for v in linear_search_time]
))

table = plt.table(
    cellText=table_data,
    colLabels=["Input Size (N)", "Binary Search (s)", "Linear Search (s)"],
    colLoc='center',
    cellLoc='center',
    loc='top',
    colWidths=[0.2, 0.25, 0.30],
    colColours=["#1f77b4", "#1f77b4", "#1f77b4"],
    bbox=[0.05, 1.14, 0.9, 0.27]  # 🆙 moved table up to create visual gap
)

# Table styling
table.auto_set_font_size(False)
table.set_fontsize(5.5)
for (row, col), cell in table.get_celld().items():
    if row == 0:
        cell.set_text_props(weight='bold', color='white')
        cell.set_facecolor('#03121d')
    else:
        cell.set_facecolor('#f9f9f9')
        cell.set_text_props(color='#333')
        cell.set_height(0.06)

# Legend (inside plot)
ax1.legend(loc='upper left',bbox_to_anchor=(0.02, 0.98), fontsize=4, frameon=True)
ax2.legend(loc='upper left', bbox_to_anchor=(0.02, 0.94), fontsize=4, frameon=True)




# Layout and save
plt.tight_layout(pad=2.5)
plt.savefig("binary_vs_linear_comparison.png", dpi=400, bbox_inches='tight')
plt.close()
