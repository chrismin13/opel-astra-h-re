// FUN_ram_0008cc38 @ ram:0008cc38  (116 bytes)

void FUN_ram_0008cc38(int param_1,uint param_2)

{
  uint uVar1;
  
  param_2 = param_2 & 0xffff;
  uVar1 = FUN_ram_0008ccac(param_1);
  if (param_2 != uVar1) {
    *(char *)(param_1 + 0xc) = (char)(param_2 >> 8);
    *(char *)(param_1 + 0xd) = (char)param_2;
    *(undefined1 *)(param_1 + 5) = 4;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008cc38  add -0x10,sp
ram:0008cc3a  st.w lp,0xc[sp]
ram:0008cc3e  st.w r27,0x8[sp]
ram:0008cc42  st.w r28,0x4[sp]
ram:0008cc46  st.w r29,0x0[sp]
ram:0008cc4a  mov r6,r29
ram:0008cc4c  mov r7,r28
ram:0008cc4e  zxh r28
ram:0008cc50  mov r28,r27
ram:0008cc52  mov r29,r6
ram:0008cc54  jarl 0x0008ccac,lp
ram:0008cc58  cmp r10,r27
ram:0008cc5a  be 0x0008cc96
ram:0008cc5c  mov r28,r17
ram:0008cc5e  mov r17,r16
ram:0008cc60  sar 0x8,r16
ram:0008cc62  andi 0xff,r16,r15
ram:0008cc66  mov r15,r14
ram:0008cc68  zxb r14
ram:0008cc6a  st.b r14,0xc[r29]
ram:0008cc6e  movea 0xc,r29,r12
ram:0008cc72  addi 0x1,r12,r13
ram:0008cc76  mov r28,r11
ram:0008cc78  andi 0xff,r11,r10
ram:0008cc7c  mov r10,r17
ram:0008cc7e  zxb r17
ram:0008cc80  st.b r17,0x0[r13]
ram:0008cc84  ld.bu 0x8[r29],r16
ram:0008cc88  cmp r0,r16
ram:0008cc8a  mov 0x4,r15
ram:0008cc8c  st.b r15,0x5[r29]
ram:0008cc90  mov 0x1,r14
ram:0008cc92  st.b r14,0x8[r29]
ram:0008cc96  LAB_ram_0008cc96: ld.w 0xc[sp],lp
ram:0008cc9a  ld.w 0x0[sp],r29
ram:0008cc9e  ld.w 0x4[sp],r28
ram:0008cca2  ld.w 0x8[sp],r27
ram:0008cca6  addi 0x10,sp,sp
ram:0008ccaa  jmp [lp]
*/
