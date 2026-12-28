// CFuSettings_OnScreenGiven @ ram:00098412  (188 bytes)

/* Opens the settings menu */

void CFuSettings_OnScreenGiven(int param_1,char param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = cfg_e0_bit0();
  if (iVar1 == 0) {
    if (param_2 != '\0') {
      if ((*(char *)(param_1 + 0x52) == '\0') || (*(int *)(param_1 + 0x7c) == 0)) {
        CFuSettings_OpenScreen(param_1,param_1 + 0x80);
        *(undefined1 *)(param_1 + 0x52) = 1;
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x7c) + 0x1c))
                  ((int)*(short *)(**(int **)(param_1 + 0x7c) + 0x18) + *(int *)(param_1 + 0x7c));
        iVar1 = CFuBase_ShowScreen(param_1,*(undefined4 *)(param_1 + 0x7c),0);
        if (iVar1 == 0) {
          uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
          log_begin_module(uVar2,1);
          log_printf("Could not build screen\n");
        }
      }
    }
  }
  else if (param_2 == '\0') {
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  else {
    CFuSettings_OpenScreen(param_1,param_1 + 0x62e8);
  }
  return;
}


/* ---- disassembly ----
ram:00098412  add -0xc,sp
ram:00098414  st.w lp,0x8[sp]
ram:00098418  st.w r28,0x4[sp]
ram:0009841c  st.w r29,0x0[sp]
ram:00098420  mov r6,r29
ram:00098422  mov r7,r28
ram:00098424  zxb r28
ram:00098426  jarl 0x00039298,lp
ram:0009842a  cmp r0,r10
ram:0009842c  be 0x00098446
ram:0009842e  mov r28,r17
ram:00098430  cmp r0,r17
ram:00098432  be 0x00098440
ram:00098434  mov r29,r6
ram:00098436  movea 0x62e8,r29,r7
ram:0009843a  jarl 0x00098510,lp
ram:0009843e  br 0x000984be
ram:00098440  LAB_ram_00098440: st.w r0,0x7c[r29]
ram:00098444  br 0x000984be
ram:00098446  LAB_ram_00098446: mov r28,r16
ram:00098448  cmp r0,r16
ram:0009844a  be 0x000984be
ram:0009844c  ld.bu 0x52[r29],r15
ram:00098450  cmp r0,r15
ram:00098452  be 0x000984ae
ram:00098454  ld.w 0x7c[r29],r14
ram:00098458  cmp r0,r14
ram:0009845a  be 0x000984ae
ram:0009845c  ld.w 0x7c[r29],r13
ram:00098460  ld.w 0x0[r13],r13
ram:00098464  addi 0x18,r13,r13
ram:00098468  ld.h 0x0[r13],r11
ram:0009846c  ld.w 0x7c[r29],r10
ram:00098470  mov r11,r12
ram:00098472  add r10,r12
ram:00098474  mov r12,r6
ram:00098476  ld.w 0x4[r13],r17
ram:0009847a  mov 0x98482,lp
ram:00098480  jmp [r17]
ram:00098482  mov r29,r6
ram:00098484  ld.w 0x7c[r29],r7
ram:00098488  mov 0x0,r8
ram:0009848a  jarl 0x0008e4e4,lp
ram:0009848e  cmp r0,r10
ram:00098490  bne 0x000984be
ram:00098492  ld.w 0x5c[r29],r6
ram:00098496  jarl 0x0002e12e,lp
ram:0009849a  mov r10,r6
ram:0009849c  mov 0x1,r7
ram:0009849e  jarl 0x0002e1c2,lp
ram:000984a2  mov 0xd566c,r6
ram:000984a8  jarl 0x0002e21e,lp
ram:000984ac  br 0x000984be
ram:000984ae  LAB_ram_000984ae: mov r29,r6
ram:000984b0  movea 0x80,r29,r7
ram:000984b4  jarl 0x00098510,lp
ram:000984b8  mov 0x1,r16
ram:000984ba  st.b r16,0x52[r29]
ram:000984be  LAB_ram_000984be: ld.w 0x8[sp],lp
ram:000984c2  ld.w 0x0[sp],r29
ram:000984c6  ld.w 0x4[sp],r28
ram:000984ca  add 0xc,sp
ram:000984cc  jmp [lp]
*/
