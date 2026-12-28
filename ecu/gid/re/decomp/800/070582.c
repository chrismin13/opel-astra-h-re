// FUN_ram_00070582 @ ram:00070582  (238 bytes)

void FUN_ram_00070582(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 extraout_var;
  int iVar2;
  int iVar3;
  
  if (param_3 != 0) {
    if (param_2 == 0xe) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar2 = 2;
      }
      else {
        iVar2 = 4;
      }
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)))) ||
         ((*(int *)(param_1 + 0x30) == 6 ||
          ((iVar3 = FUN_ram_000710b6(param_1), iVar3 == 0 || (*(int *)(param_1 + 0x30) == 8)))))) {
        *(undefined1 *)(iVar2 + param_3) = 0;
        *(undefined1 *)(iVar2 + 1 + param_3) = 0;
      }
      else {
        uVar1 = FUN_ram_000703e4(param_1);
        *(undefined1 *)(iVar2 + param_3) = uVar1;
        FUN_ram_000703e4(param_1);
        *(undefined1 *)(iVar2 + 1 + param_3) = extraout_var;
      }
    }
    else {
      FUN_ram_0002ed1a(0xf,2);
      log_printf("AS: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00070582  addi -0x14,sp,sp
ram:00070586  st.w lp,0x10[sp]
ram:0007058a  st.w r26,0xc[sp]
ram:0007058e  st.w r27,0x8[sp]
ram:00070592  st.w r28,0x4[sp]
ram:00070596  st.w r29,0x0[sp]
ram:0007059a  mov r6,r29
ram:0007059c  mov r8,r28
ram:0007059e  cmp r0,r28
ram:000705a0  be 0x00070656
ram:000705a2  mov r7,r10
ram:000705a4  cmp 0xe,r10
ram:000705a6  bne 0x00070644
ram:000705a8  ld.w 0x8[r29],r17
ram:000705ac  cmp r0,r17
ram:000705ae  bne 0x000705b4
ram:000705b0  mov 0x2,r10
ram:000705b2  br 0x000705b6
ram:000705b4  LAB_ram_000705b4: mov 0x4,r10
ram:000705b6  LAB_ram_000705b6: mov r10,r27
ram:000705b8  ld.w 0x30[r29],r16
ram:000705bc  cmp 0x4,r16
ram:000705be  be 0x000705fa
ram:000705c0  ld.w 0x30[r29],r15
ram:000705c4  cmp 0x5,r15
ram:000705c6  be 0x000705fa
ram:000705c8  ld.w 0x30[r29],r14
ram:000705cc  cmp 0x7,r14
ram:000705ce  be 0x000705fa
ram:000705d0  ld.w 0x30[r29],r13
ram:000705d4  cmp r0,r13
ram:000705d6  be 0x000705fa
ram:000705d8  ld.w 0x30[r29],r12
ram:000705dc  cmp 0x1,r12
ram:000705de  be 0x000705fa
ram:000705e0  ld.w 0x30[r29],r11
ram:000705e4  cmp 0x6,r11
ram:000705e6  be 0x000705fa
ram:000705e8  mov r29,r6
ram:000705ea  jarl 0x000710b6,lp
ram:000705ee  cmp r0,r10
ram:000705f0  be 0x000705fa
ram:000705f2  ld.w 0x30[r29],r10
ram:000705f6  cmp 0x8,r10
ram:000705f8  bne 0x00070612
ram:000705fa  LAB_ram_000705fa: mov r27,r17
ram:000705fc  add r28,r17
ram:000705fe  st.b r0,0x0[r17]
ram:00070602  mov r27,r16
ram:00070604  addi 0x1,r16,r15
ram:00070608  mov r15,r14
ram:0007060a  add r28,r14
ram:0007060c  st.b r0,0x0[r14]
ram:00070610  br 0x00070656
ram:00070612  LAB_ram_00070612: mov r27,r26
ram:00070614  add r28,r26
ram:00070616  mov r29,r6
ram:00070618  jarl 0x000703e4,lp
ram:0007061c  andi 0xff,r10,r10
ram:00070620  zxb r10
ram:00070622  st.b r10,0x0[r26]
ram:00070626  mov r27,r10
ram:00070628  addi 0x1,r10,r10
ram:0007062c  mov r10,r27
ram:0007062e  add r28,r27
ram:00070630  mov r29,r6
ram:00070632  jarl 0x000703e4,lp
ram:00070636  sar 0x8,r10
ram:00070638  andi 0xff,r10,r10
ram:0007063c  zxb r10
ram:0007063e  st.b r10,0x0[r27]
ram:00070642  br 0x00070656
ram:00070644  LAB_ram_00070644: mov 0xf,r6
ram:00070646  mov 0x2,r7
ram:00070648  jarl 0x0002ed1a,lp
ram:0007064c  mov 0xd3074,r6
ram:00070652  jarl 0x0002ed62,lp
ram:00070656  LAB_ram_00070656: ld.w 0x10[sp],lp
ram:0007065a  ld.w 0x0[sp],r29
ram:0007065e  ld.w 0x4[sp],r28
ram:00070662  ld.w 0x8[sp],r27
ram:00070666  ld.w 0xc[sp],r26
ram:0007066a  addi 0x14,sp,sp
ram:0007066e  jmp [lp]
*/
