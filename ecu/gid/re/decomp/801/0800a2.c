// FUN_ram_000800a2 @ ram:000800a2  (224 bytes)

undefined4 FUN_ram_000800a2(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  iVar1 = FUN_ram_00073590();
  iVar1 = *(int *)(iVar1 + 0x1e30);
  if (param_2 == '\0') {
    FUN_ram_0008f2ba(param_1,7);
    menu_set_cursor(*(undefined4 *)(param_1 + 4),3);
    FUN_ram_0008e788(*(undefined4 *)(param_1 + 4),0x100);
    FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 4),0);
  }
  else if (param_2 == -2) {
    FUN_ram_0008f2ba(param_1,7);
    uVar2 = FUN_ram_00073590();
    FuBC_request_main_page(uVar2);
  }
  else if (param_2 == '\a') {
    if (*(int *)(iVar1 + 0x10) == 0) {
      FUN_ram_0007f698(iVar1);
    }
    else {
      FUN_ram_0007f6cc(iVar1);
    }
  }
  else if (param_2 == '\b') {
    FUN_ram_0007f6e6(iVar1);
    FUN_ram_0008f2ba(param_1,7);
  }
  else if (param_2 == '\t') {
    FUN_ram_0008f2ba(param_1,9);
    iVar1 = FUN_ram_00073590();
    FUN_ram_000741fe(iVar1,iVar1 + 0x80c);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000800a2  add -0x10,sp
ram:000800a4  st.w lp,0xc[sp]
ram:000800a8  st.w r27,0x8[sp]
ram:000800ac  st.w r28,0x4[sp]
ram:000800b0  st.w r29,0x0[sp]
ram:000800b4  mov r6,r29
ram:000800b6  mov r7,r28
ram:000800b8  zxb r28
ram:000800ba  mov 0x1,r27
ram:000800bc  jarl 0x00073590,lp
ram:000800c0  mov r10,r11
ram:000800c2  ld.w 0x1e30[r11],r11
ram:000800c6  mov r28,r17
ram:000800c8  cmp r0,r17
ram:000800ca  bne 0x000800f6
ram:000800cc  mov r29,r6
ram:000800ce  mov 0x7,r7
ram:000800d0  jarl 0x0008f2ba,lp
ram:000800d4  ld.w 0x4[r29],r6
ram:000800d8  mov 0x3,r7
ram:000800da  jarl 0x0008e7a0,lp
ram:000800de  ld.w 0x4[r29],r6
ram:000800e2  movea 0x100,r0,r7
ram:000800e6  jarl 0x0008e788,lp
ram:000800ea  ld.w 0x4[r29],r6
ram:000800ee  mov 0x0,r7
ram:000800f0  jarl 0x0008eb4c,lp
ram:000800f4  br 0x00080166
ram:000800f6  LAB_ram_000800f6: mov r28,r16
ram:000800f8  addi -0xfe,r16,r0
ram:000800fc  bne 0x00080112
ram:000800fe  mov r29,r6
ram:00080100  mov 0x7,r7
ram:00080102  jarl 0x0008f2ba,lp
ram:00080106  jarl 0x00073590,lp
ram:0008010a  mov r10,r6
ram:0008010c  jarl 0x00074aa2,lp
ram:00080110  br 0x00080166
ram:00080112  LAB_ram_00080112: mov r28,r15
ram:00080114  cmp 0x7,r15
ram:00080116  bne 0x00080130
ram:00080118  ld.w 0x10[r11],r14
ram:0008011c  cmp r0,r14
ram:0008011e  bne 0x00080128
ram:00080120  mov r11,r6
ram:00080122  jarl 0x0007f698,lp
ram:00080126  br 0x00080166
ram:00080128  LAB_ram_00080128: mov r11,r6
ram:0008012a  jarl 0x0007f6cc,lp
ram:0008012e  br 0x00080166
ram:00080130  LAB_ram_00080130: mov r28,r13
ram:00080132  cmp 0x8,r13
ram:00080134  bne 0x00080146
ram:00080136  mov r11,r6
ram:00080138  jarl 0x0007f6e6,lp
ram:0008013c  mov r29,r6
ram:0008013e  mov 0x7,r7
ram:00080140  jarl 0x0008f2ba,lp
ram:00080144  br 0x00080166
ram:00080146  LAB_ram_00080146: mov r28,r12
ram:00080148  cmp 0x9,r12
ram:0008014a  bne 0x00080164
ram:0008014c  mov r29,r6
ram:0008014e  mov 0x9,r7
ram:00080150  jarl 0x0008f2ba,lp
ram:00080154  jarl 0x00073590,lp
ram:00080158  mov r10,r6
ram:0008015a  movea 0x80c,r10,r7
ram:0008015e  jarl 0x000741fe,lp
ram:00080162  br 0x00080166
ram:00080164  LAB_ram_00080164: mov 0x0,r27
ram:00080166  LAB_ram_00080166: mov r27,r11
ram:00080168  zxb r11
ram:0008016a  mov r11,r10
ram:0008016c  ld.w 0xc[sp],lp
ram:00080170  ld.w 0x0[sp],r29
ram:00080174  ld.w 0x4[sp],r28
ram:00080178  ld.w 0x8[sp],r27
ram:0008017c  addi 0x10,sp,sp
ram:00080180  jmp [lp]
*/
