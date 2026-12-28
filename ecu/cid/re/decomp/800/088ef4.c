// CFuCC_AfterIgnition60s @ ram:00088ef4  (136 bytes)

/* 60 s after ignition on: acknowledged messages that are over may come again */

void CFuCC_AfterIgnition60s(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x1069) != '\0') && (*(uint *)(param_1 + 0xa10) <= DAT_ram_010d3fac)) {
    uVar3 = 0;
    do {
      puVar2 = (undefined1 *)(uVar3 * 0x18 + param_1 + 0x5b0);
      if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0) &&
         (iVar1 = CFuCC_IsEntryOver(param_1,puVar2), iVar1 != 0)) {
        *puVar2 = 0;
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x2e);
    os_schedule();
    *(undefined1 *)(param_1 + 0x1069) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00088ef4  add -0x10,sp
ram:00088ef6  st.w lp,0xc[sp]
ram:00088efa  st.w r27,0x8[sp]
ram:00088efe  st.w r28,0x4[sp]
ram:00088f02  st.w r29,0x0[sp]
ram:00088f06  mov r6,r28
ram:00088f08  ld.bu 0x1069[r28],r17
ram:00088f0c  cmp r0,r17
ram:00088f0e  be 0x00088f66
ram:00088f10  ld.w 0xa10[r28],r16
ram:00088f14  movhi 0x10d,r0,r15
ram:00088f18  ld.w 0x3fac[r15],r15
ram:00088f1c  cmp r16,r15
ram:00088f1e  bc 0x00088f66
ram:00088f20  mov 0x0,r29
ram:00088f22  LAB_ram_00088f22: mulhi 0x18,r29,r14
ram:00088f26  movea 0x5b0,r28,r13
ram:00088f2a  mov r14,r27
ram:00088f2c  add r13,r27
ram:00088f2e  mulhi 0x18,r29,r12
ram:00088f32  movea 0x5b0,r28,r10
ram:00088f36  mov r12,r11
ram:00088f38  add r10,r11
ram:00088f3a  ld.w 0x8[r11],r17
ram:00088f3e  cmp r0,r17
ram:00088f40  be 0x00088f52
ram:00088f42  mov r28,r6
ram:00088f44  mov r27,r7
ram:00088f46  jarl 0x00088348,lp
ram:00088f4a  cmp r0,r10
ram:00088f4c  be 0x00088f52
ram:00088f4e  st.b r0,0x0[r27]
ram:00088f52  LAB_ram_00088f52: add 0x1,r29
ram:00088f54  zxb r29
ram:00088f56  mov r29,r16
ram:00088f58  addi -0x2e,r16,r0
ram:00088f5c  bnc 0x00088f22
ram:00088f5e  jarl 0x00008ac0,lp
ram:00088f62  st.b r0,0x1069[r28]
ram:00088f66  LAB_ram_00088f66: ld.w 0xc[sp],lp
ram:00088f6a  ld.w 0x0[sp],r29
ram:00088f6e  ld.w 0x4[sp],r28
ram:00088f72  ld.w 0x8[sp],r27
ram:00088f76  addi 0x10,sp,sp
ram:00088f7a  jmp [lp]
*/
