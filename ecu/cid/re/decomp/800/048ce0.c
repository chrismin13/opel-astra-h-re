// DbgPopup_TextFont @ ram:00048ce0  (170 bytes)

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
ram:00048ce0  add -0x10,sp
ram:00048ce2  st.w lp,0xc[sp]
ram:00048ce6  st.w r27,0x8[sp]
ram:00048cea  st.w r28,0x4[sp]
ram:00048cee  st.w r29,0x0[sp]
ram:00048cf2  mov r7,r28
ram:00048cf4  mov r8,r27
ram:00048cf6  zxb r27
ram:00048cf8  mov r6,r29
ram:00048cfa  jarl 0x00048b3c,lp
ram:00048cfe  mov r10,r17
ram:00048d00  shl 0x1,r17
ram:00048d02  add r29,r17
ram:00048d04  st.h r28,0x0[r17]
ram:00048d08  addi 0x1,r10,r12
ram:00048d0c  zxh r12
ram:00048d0e  mov r12,r14
ram:00048d10  shl 0x1,r14
ram:00048d12  add r29,r14
ram:00048d14  movea 0x20,r0,r11
ram:00048d18  st.h r11,0x0[r14]
ram:00048d1c  add 0x1,r12
ram:00048d1e  zxh r12
ram:00048d20  cmp r0,r27
ram:00048d22  be 0x00048d6c
ram:00048d24  mov r12,r17
ram:00048d26  shl 0x1,r17
ram:00048d28  add r29,r17
ram:00048d2a  movea 0x62,r0,r14
ram:00048d2e  st.h r14,0x0[r17]
ram:00048d32  add 0x1,r12
ram:00048d34  zxh r12
ram:00048d36  mov r12,r13
ram:00048d38  shl 0x1,r13
ram:00048d3a  add r29,r13
ram:00048d3c  movea 0x6f,r0,r10
ram:00048d40  st.h r10,0x0[r13]
ram:00048d44  add 0x1,r12
ram:00048d46  zxh r12
ram:00048d48  mov r12,r17
ram:00048d4a  shl 0x1,r17
ram:00048d4c  add r29,r17
ram:00048d4e  movea 0x6c,r0,r14
ram:00048d52  st.h r14,0x0[r17]
ram:00048d56  add 0x1,r12
ram:00048d58  zxh r12
ram:00048d5a  mov r12,r13
ram:00048d5c  shl 0x1,r13
ram:00048d5e  add r29,r13
ram:00048d60  movea 0x64,r0,r10
ram:00048d64  st.h r10,0x0[r13]
ram:00048d68  add 0x1,r12
ram:00048d6a  zxh r12
ram:00048d6c  LAB_ram_00048d6c: shl 0x1,r12
ram:00048d6e  add r29,r12
ram:00048d70  st.h r0,0x0[r12]
ram:00048d74  ld.w 0x8[sp],r27
ram:00048d78  ld.w 0x4[sp],r28
ram:00048d7c  ld.w 0x0[sp],r29
ram:00048d80  ld.w 0xc[sp],lp
ram:00048d84  addi 0x10,sp,sp
ram:00048d88  jmp [lp]
*/
