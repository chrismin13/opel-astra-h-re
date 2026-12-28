// FUN_ram_0009ba4e @ ram:0009ba4e  (130 bytes)

void FUN_ram_0009ba4e(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_ram_000b4ccc(param_1 + 0x7a7,0x19,0x110,FUN_ram_0009ba2c,0,0);
    FUN_ram_000b4ccc(param_1 + 0x103,0x19,0x110,FUN_ram_0009ba2c,0,0);
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0009ba4e  addi -0x14,sp,sp
ram:0009ba52  st.w lp,0x10[sp]
ram:0009ba56  st.w r28,0xc[sp]
ram:0009ba5a  st.w r29,0x8[sp]
ram:0009ba5e  mov r6,r29
ram:0009ba60  mov r7,r28
ram:0009ba62  cmp r0,r29
ram:0009ba64  be 0x0009babe
ram:0009ba66  movea 0x1e9c,r29,r6
ram:0009ba6a  mov 0x9ba2c,r9
ram:0009ba70  st.w r0,0x0[sp]
ram:0009ba74  st.w r0,0x4[sp]
ram:0009ba78  movea 0x19,r0,r7
ram:0009ba7c  movea 0x110,r0,r8
ram:0009ba80  jarl 0x000b4ccc,lp
ram:0009ba84  movea 0x40c,r29,r6
ram:0009ba88  mov 0x9ba2c,r9
ram:0009ba8e  st.w r0,0x0[sp]
ram:0009ba92  st.w r0,0x4[sp]
ram:0009ba96  movea 0x19,r0,r7
ram:0009ba9a  movea 0x110,r0,r8
ram:0009ba9e  jarl 0x000b4ccc,lp
ram:0009baa2  mov 0xd8b64,r17
ram:0009baa8  st.w r17,0x0[r29]
ram:0009baac  st.w r0,0x4[r29]
ram:0009bab0  andi 0x1,r28,r16
ram:0009bab4  cmp r0,r16
ram:0009bab6  be 0x0009babe
ram:0009bab8  mov r29,r6
ram:0009baba  jarl 0x000b5428,lp
ram:0009babe  LAB_ram_0009babe: ld.w 0x10[sp],lp
ram:0009bac2  ld.w 0x8[sp],r29
ram:0009bac6  ld.w 0xc[sp],r28
ram:0009baca  addi 0x14,sp,sp
ram:0009bace  jmp [lp]
*/
