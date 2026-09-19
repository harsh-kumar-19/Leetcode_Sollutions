/**
 * @param {number} millis
 * @return {Promise}
 */
async function sleep(millis) {
    const result = await new Promise((resolve,reject) => {
        setTimeout(() => {
            resolve()
        },millis)
        if(millis < 0){
            reject(new Error("Negative values is given "));
        }
    })
    return result;
}

/** 
 * let t = Date.now()
 * sleep(100).then(() => console.log(Date.now() - t)) // 100
 */