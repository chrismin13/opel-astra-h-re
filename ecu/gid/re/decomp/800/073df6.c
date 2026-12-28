// FUN_ram_00073df6 @ ram:00073df6  (144 bytes)

void FUN_ram_00073df6(int param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ed06(uVar1,8);
  if (param_2 == '\0') {
    pcVar2 = "NOT PopupCDO";
  }
  else {
    pcVar2 = "PopupCDO";
  }
  log_printf("Display Priority State received: is %s, PDRTprio = %d.\n",pcVar2,param_3);
  if (param_3 == -0x6a) {
    FUN_ram_00073f46(param_1,param_1 + 0xa0b8);
  }
  else if (param_3 == -0x6f) {
    FUN_ram_00073f46(param_1,param_1 + 0x1a8);
  }
  return;
}


/* ---- disassembly ----
ram:00073df6  add -0x10,sp
ram:00073df8  st.w lp,0xc[sp]
ram:00073dfc  st.w r27,0x8[sp]
ram:00073e00  st.w r28,0x4[sp]
ram:00073e04  st.w r29,0x0[sp]
ram:00073e08  mov r6,r29
ram:00073e0a  mov r7,r27
ram:00073e0c  zxb r27
ram:00073e0e  mov r8,r28
ram:00073e10  zxb r28
ram:00073e12  ld.w 0x5c[r29],r6
ram:00073e16  jarl 0x0002ec72,lp
ram:00073e1a  mov r10,r6
ram:00073e1c  mov 0x8,r7
ram:00073e1e  jarl 0x0002ed06,lp
ram:00073e22  mov r27,r17
ram:00073e24  cmp r0,r17
ram:00073e26  be 0x00073e30
ram:00073e28  mov 0xd36f0,r10
ram:00073e2e  br 0x00073e36
ram:00073e30  LAB_ram_00073e30: mov 0xd36fc,r10
ram:00073e36  LAB_ram_00073e36: mov r10,r7
ram:00073e38  mov r28,r16
ram:00073e3a  mov r16,r8
ram:00073e3c  mov 0xd36b8,r6
ram:00073e42  jarl 0x0002ed62,lp
ram:00073e46  mov r28,r15
ram:00073e48  addi -0x96,r15,r0
ram:00073e4c  bne 0x00073e5e
ram:00073e4e  mov r29,r6
ram:00073e50  movhi 0x1,r29,r7
ram:00073e54  movea -0x5f48,r7,r7
ram:00073e58  jarl 0x00073f46,lp
ram:00073e5c  br 0x00073e70
ram:00073e5e  LAB_ram_00073e5e: mov r28,r14
ram:00073e60  addi -0x91,r14,r0
ram:00073e64  bne 0x00073e70
ram:00073e66  mov r29,r6
ram:00073e68  movea 0x1a8,r29,r7
ram:00073e6c  jarl 0x00073f46,lp
ram:00073e70  LAB_ram_00073e70: ld.w 0xc[sp],lp
ram:00073e74  ld.w 0x0[sp],r29
ram:00073e78  ld.w 0x4[sp],r28
ram:00073e7c  ld.w 0x8[sp],r27
ram:00073e80  addi 0x10,sp,sp
ram:00073e84  jmp [lp]
*/
