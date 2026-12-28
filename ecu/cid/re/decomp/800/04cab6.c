// CPanel_ctor @ ram:0004cab6  (86 bytes)

/* window that can hold 50 children */

int CPanel_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0xfc), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c70f4;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0x32);
    *(undefined2 *)(param_1 + 0xf8) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004cab6  add -0x8,sp
ram:0004cab8  st.w lp,0x4[sp]
ram:0004cabc  st.w r29,0x0[sp]
ram:0004cac0  mov r6,r29
ram:0004cac2  cmp r0,r29
ram:0004cac4  bne 0x0004cad4
ram:0004cac6  movea 0xfc,r0,r6
ram:0004caca  jarl 0x000afbec,lp
ram:0004cace  mov r10,r29
ram:0004cad0  cmp r0,r29
ram:0004cad2  be 0x0004cafe
ram:0004cad4  LAB_ram_0004cad4: mov r29,r6
ram:0004cad6  jarl 0x00067a14,lp
ram:0004cada  mov 0xc70f4,r17
ram:0004cae0  st.w r17,0x2c[r29]
ram:0004cae4  mov 0x0,r10
ram:0004cae6  LAB_ram_0004cae6: mov r10,r16
ram:0004cae8  shl 0x2,r16
ram:0004caea  add r29,r16
ram:0004caec  st.w r0,0x30[r16]
ram:0004caf0  add 0x1,r10
ram:0004caf2  zxb r10
ram:0004caf4  addi -0x32,r10,r0
ram:0004caf8  bnc 0x0004cae6
ram:0004cafa  st.h r0,0xf8[r29]
ram:0004cafe  LAB_ram_0004cafe: mov r29,r10
ram:0004cb00  ld.w 0x0[sp],r29
ram:0004cb04  ld.w 0x4[sp],lp
ram:0004cb08  add 0x8,sp
ram:0004cb0a  jmp [lp]
*/
