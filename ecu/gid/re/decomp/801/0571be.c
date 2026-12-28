// FUN_ram_000571be @ ram:000571be  (84 bytes)

int FUN_ram_000571be(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x68), param_1 != 0)) {
    FUN_ram_00069136(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf538;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xd);
    *(undefined2 *)(param_1 + 100) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000571be  add -0x8,sp
ram:000571c0  st.w lp,0x4[sp]
ram:000571c4  st.w r29,0x0[sp]
ram:000571c8  mov r6,r29
ram:000571ca  cmp r0,r29
ram:000571cc  bne 0x000571dc
ram:000571ce  movea 0x68,r0,r6
ram:000571d2  jarl 0x000b6166,lp
ram:000571d6  mov r10,r29
ram:000571d8  cmp r0,r29
ram:000571da  be 0x00057204
ram:000571dc  LAB_ram_000571dc: mov r29,r6
ram:000571de  jarl 0x00069136,lp
ram:000571e2  mov 0xcf538,r17
ram:000571e8  st.w r17,0x2c[r29]
ram:000571ec  mov 0x0,r10
ram:000571ee  LAB_ram_000571ee: mov r10,r16
ram:000571f0  shl 0x2,r16
ram:000571f2  add r29,r16
ram:000571f4  st.w r0,0x30[r16]
ram:000571f8  add 0x1,r10
ram:000571fa  zxb r10
ram:000571fc  cmp 0xd,r10
ram:000571fe  bc 0x000571ee
ram:00057200  st.h r0,0x64[r29]
ram:00057204  LAB_ram_00057204: mov r29,r10
ram:00057206  ld.w 0x0[sp],r29
ram:0005720a  ld.w 0x4[sp],lp
ram:0005720e  add 0x8,sp
ram:00057210  jmp [lp]
*/
