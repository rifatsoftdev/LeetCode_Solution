func rearrangeArray(nums []int) []int {
    pos := []int{}
    neg := []int{}

    for _, num := range nums {
        if num > 0 {
            pos = append(pos, num)
        } else {
            neg = append(neg, num)
        }
    }

    result := []int{}
    for i := 0; i < len(pos); i++ {
        result = append(result, pos[i])
        result = append(result, neg[i])
    }

    return result
}