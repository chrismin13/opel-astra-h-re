// FUN_ram_0002465e @ ram:0002465e  (50 bytes)

void FUN_ram_0002465e(char param_1,ushort param_2,ushort param_3)

{
  if (param_1 != '\0') {
    FUN_ram_00024e0e(~param_2 & param_3);
  }
  return;
}


/* ---- disassembly ----
ram:0002465e  add -0x4,sp
ram:00024660  st.w lp,0x0[sp]
ram:00024664  zxb r6
ram:00024666  zxh r7
ram:00024668  zxh r8
ram:0002466a  mov r6,r17
ram:0002466c  cmp r0,r17
ram:0002466e  be 0x00024688
ram:00024670  mov r8,r16
ram:00024672  mov r7,r15
ram:00024674  not r15,r14
ram:00024676  mov r14,r13
ram:00024678  and r16,r13
ram:0002467a  mov r13,r12
ram:0002467c  zxh r12
ram:0002467e  mov r12,r10
ram:00024680  mov r10,r11
ram:00024682  mov r11,r6
ram:00024684  jarl 0x00024e0e,lp
ram:00024688  LAB_ram_00024688: ld.w 0x0[sp],lp
ram:0002468c  add 0x4,sp
ram:0002468e  jmp [lp]
*/
