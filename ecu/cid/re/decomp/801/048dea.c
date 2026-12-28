// DbgPopup_TextFont @ ram:00048dea  (170 bytes)

/* service console: shows font letter and "bold" */

void DbgPopup_TextFont(int param_1,undefined2 param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DbgPopup_TextStart();
  *(undefined2 *)(iVar1 * 2 + param_1) = param_2;
  uVar2 = iVar1 + 1U & 0xffff;
  *(undefined2 *)(uVar2 * 2 + param_1) = 0x20;
  uVar2 = uVar2 + 1 & 0xffff;
  if (param_3 != '\0') {
    *(undefined2 *)(uVar2 * 2 + param_1) = 0x62;
    uVar2 = uVar2 + 1 & 0xffff;
    *(undefined2 *)(uVar2 * 2 + param_1) = 0x6f;
    uVar2 = uVar2 + 1 & 0xffff;
    *(undefined2 *)(uVar2 * 2 + param_1) = 0x6c;
    uVar2 = uVar2 + 1 & 0xffff;
    *(undefined2 *)(uVar2 * 2 + param_1) = 100;
    uVar2 = uVar2 + 1 & 0xffff;
  }
  *(undefined2 *)(uVar2 * 2 + param_1) = 0;
  return;
}


/* ---- disassembly ----
ram:00048dea  add -0x10,sp
ram:00048dec  st.w lp,0xc[sp]
ram:00048df0  st.w r27,0x8[sp]
ram:00048df4  st.w r28,0x4[sp]
ram:00048df8  st.w r29,0x0[sp]
ram:00048dfc  mov r7,r28
ram:00048dfe  mov r8,r27
ram:00048e00  zxb r27
ram:00048e02  mov r6,r29
ram:00048e04  jarl 0x00048c46,lp
ram:00048e08  mov r10,r17
ram:00048e0a  shl 0x1,r17
ram:00048e0c  add r29,r17
ram:00048e0e  st.h r28,0x0[r17]
ram:00048e12  addi 0x1,r10,r12
ram:00048e16  zxh r12
ram:00048e18  mov r12,r14
ram:00048e1a  shl 0x1,r14
ram:00048e1c  add r29,r14
ram:00048e1e  movea 0x20,r0,r11
ram:00048e22  st.h r11,0x0[r14]
ram:00048e26  add 0x1,r12
ram:00048e28  zxh r12
ram:00048e2a  cmp r0,r27
ram:00048e2c  be 0x00048e76
ram:00048e2e  mov r12,r17
ram:00048e30  shl 0x1,r17
ram:00048e32  add r29,r17
ram:00048e34  movea 0x62,r0,r14
ram:00048e38  st.h r14,0x0[r17]
ram:00048e3c  add 0x1,r12
ram:00048e3e  zxh r12
ram:00048e40  mov r12,r13
ram:00048e42  shl 0x1,r13
ram:00048e44  add r29,r13
ram:00048e46  movea 0x6f,r0,r10
ram:00048e4a  st.h r10,0x0[r13]
ram:00048e4e  add 0x1,r12
ram:00048e50  zxh r12
ram:00048e52  mov r12,r17
ram:00048e54  shl 0x1,r17
ram:00048e56  add r29,r17
ram:00048e58  movea 0x6c,r0,r14
ram:00048e5c  st.h r14,0x0[r17]
ram:00048e60  add 0x1,r12
ram:00048e62  zxh r12
ram:00048e64  mov r12,r13
ram:00048e66  shl 0x1,r13
ram:00048e68  add r29,r13
ram:00048e6a  movea 0x64,r0,r10
ram:00048e6e  st.h r10,0x0[r13]
ram:00048e72  add 0x1,r12
ram:00048e74  zxh r12
ram:00048e76  LAB_ram_00048e76: shl 0x1,r12
ram:00048e78  add r29,r12
ram:00048e7a  st.h r0,0x0[r12]
ram:00048e7e  ld.w 0x8[sp],r27
ram:00048e82  ld.w 0x4[sp],r28
ram:00048e86  ld.w 0x0[sp],r29
ram:00048e8a  ld.w 0xc[sp],lp
ram:00048e8e  addi 0x10,sp,sp
ram:00048e92  jmp [lp]
*/
