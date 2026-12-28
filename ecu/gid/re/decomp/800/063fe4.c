// FUN_ram_00063fe4 @ ram:00063fe4  (68 bytes)

void FUN_ram_00063fe4(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1650;
    *(undefined4 *)(param_1 + 200) = 0;
    FUN_ram_00060acc(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00063fe4  add -0xc,sp
ram:00063fe6  st.w lp,0x8[sp]
ram:00063fea  st.w r28,0x4[sp]
ram:00063fee  st.w r29,0x0[sp]
ram:00063ff2  mov r6,r29
ram:00063ff4  mov r7,r28
ram:00063ff6  cmp r0,r29
ram:00063ff8  be 0x00064018
ram:00063ffa  mov 0xd1650,r17
ram:00064000  st.w r17,0x2c[r29]
ram:00064004  st.w r0,0xc8[r29]
ram:00064008  mov 0x0,r7
ram:0006400a  jarl 0x00060acc,lp
ram:0006400e  shr 0x1,r28
ram:00064010  bnc 0x00064018
ram:00064012  mov r29,r6
ram:00064014  jarl 0x000b5428,lp
ram:00064018  LAB_ram_00064018: ld.w 0x4[sp],r28
ram:0006401c  ld.w 0x0[sp],r29
ram:00064020  ld.w 0x8[sp],lp
ram:00064024  add 0xc,sp
ram:00064026  jmp [lp]
*/
