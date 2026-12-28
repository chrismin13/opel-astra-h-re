// FUN_ram_0007f638 @ ram:0007f638  (96 bytes)

void FUN_ram_0007f638(int param_1)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x28) = 1;
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 3);
  FUN_ram_0007f8fa(param_1);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x24);
  FUN_ram_0007f8ba(param_1);
  return;
}


/* ---- disassembly ----
ram:0007f638  add -0x8,sp
ram:0007f63a  st.w lp,0x4[sp]
ram:0007f63e  st.w r29,0x0[sp]
ram:0007f642  mov r6,r29
ram:0007f644  st.w r0,0xc[r29]
ram:0007f648  st.w r0,0x10[r29]
ram:0007f64c  st.b r0,0x1c[r29]
ram:0007f650  st.w r0,0x20[r29]
ram:0007f654  st.w r0,0x24[r29]
ram:0007f658  mov 0x1,r17
ram:0007f65a  st.b r17,0x28[r29]
ram:0007f65e  mov 0x0,r10
ram:0007f660  LAB_ram_0007f660: mov r10,r15
ram:0007f662  shl 0x2,r15
ram:0007f664  mov r15,r16
ram:0007f666  mov r16,r14
ram:0007f668  add r29,r14
ram:0007f66a  st.w r0,0x0[r14]
ram:0007f66e  add 0x1,r10
ram:0007f670  zxb r10
ram:0007f672  mov r10,r13
ram:0007f674  cmp 0x3,r13
ram:0007f676  bc 0x0007f660
ram:0007f678  mov r29,r6
ram:0007f67a  jarl 0x0007f8fa,lp
ram:0007f67e  ld.w 0x24[r29],r12
ram:0007f682  st.w r12,0x10[r29]
ram:0007f686  mov r29,r6
ram:0007f688  jarl 0x0007f8ba,lp
ram:0007f68c  ld.w 0x4[sp],lp
ram:0007f690  ld.w 0x0[sp],r29
ram:0007f694  add 0x8,sp
ram:0007f696  jmp [lp]
*/
