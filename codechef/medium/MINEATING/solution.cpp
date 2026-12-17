long long hoursNeeded(int piles[], int N, long long speed) {
    long long totalHours = 0;
    for (int i = 0; i < N; ++i) {
        totalHours += (static_cast<long long>(piles[i]) + speed - 1) / speed;
    }
    return totalHours;
}

int findMinK(int piles[], int N, long long H) {
    long long low = 1;
    long long high = 1;
    for (int i = 0; i < N; ++i) {
        if (piles[i] > high) {
            high = piles[i];
        }
    }

    long long ans = high;
    while (low <= high) {
        long long mid = low + (high - low) / 2;
        if (hoursNeeded(piles, N, mid) <= H) {
            ans = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return static_cast<int>(ans);
}