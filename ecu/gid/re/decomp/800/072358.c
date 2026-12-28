// FUN_ram_00072358 @ ram:00072358  (130 bytes)

int FUN_ram_00072358(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x2c), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined **)(param_1 + 0x18) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x14,1);
    *(undefined **)(param_1 + 0x18) = &DAT_ram_000d510c;
    *(undefined1 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined1 *)(param_1 + 0x28) = 1;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00072358  add -0x8,sp
ram:0007235a  st.w lp,0x4[sp]
ram:0007235e  st.w r29,0x0[sp]
ram:00072362  mov r6,r29
ram:00072364  cmp r0,r29
ram:00072366  bne 0x00072378
ram:00072368  movea 0x2c,r0,r6
ram:0007236c  jarl 0x000b52a6,lp
ram:00072370  mov r10,r11
ram:00072372  mov r11,r29
ram:00072374  cmp r0,r29
ram:00072376  be 0x000723ca
ram:00072378  LAB_ram_00072378: st.w r0,0xc[r29]
ram:0007237c  st.w r0,0x10[r29]
ram:00072380  mov 0xd34b4,r17
ram:00072386  st.w r17,0x18[r29]
ram:0007238a  movea 0x14,r29,r6
ram:0007238e  mov 0x1,r7
ram:00072390  jarl 0x000b5324,lp
ram:00072394  mov 0xd510c,r16
ram:0007239a  st.w r16,0x18[r29]
ram:0007239e  st.b r0,0x1c[r29]
ram:000723a2  st.w r0,0x20[r29]
ram:000723a6  st.w r0,0x24[r29]
ram:000723aa  mov 0x1,r15
ram:000723ac  st.b r15,0x28[r29]
ram:000723b0  mov 0x0,r15
ram:000723b2  LAB_ram_000723b2: mov r15,r13
ram:000723b4  shl 0x2,r13
ram:000723b6  mov r13,r14
ram:000723b8  mov r14,r12
ram:000723ba  add r29,r12
ram:000723bc  st.w r0,0x0[r12]
ram:000723c0  add 0x1,r15
ram:000723c2  zxb r15
ram:000723c4  mov r15,r11
ram:000723c6  cmp 0x3,r11
ram:000723c8  bc 0x000723b2
ram:000723ca  LAB_ram_000723ca: mov r29,r11
ram:000723cc  mov r11,r10
ram:000723ce  ld.w 0x4[sp],lp
ram:000723d2  ld.w 0x0[sp],r29
ram:000723d6  add 0x8,sp
ram:000723d8  jmp [lp]
*/
