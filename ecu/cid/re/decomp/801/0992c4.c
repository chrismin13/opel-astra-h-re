// CFuSettings_OnScreenGiven @ ram:000992c4  (188 bytes)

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
ram:000992c4  add -0xc,sp
ram:000992c6  st.w lp,0x8[sp]
ram:000992ca  st.w r28,0x4[sp]
ram:000992ce  st.w r29,0x0[sp]
ram:000992d2  mov r6,r29
ram:000992d4  mov r7,r28
ram:000992d6  zxb r28
ram:000992d8  jarl 0x000392aa,lp
ram:000992dc  cmp r0,r10
ram:000992de  be 0x000992f8
ram:000992e0  mov r28,r17
ram:000992e2  cmp r0,r17
ram:000992e4  be 0x000992f2
ram:000992e6  mov r29,r6
ram:000992e8  movea 0x62e8,r29,r7
ram:000992ec  jarl 0x000993c2,lp
ram:000992f0  br 0x00099370
ram:000992f2  LAB_ram_000992f2: st.w r0,0x7c[r29]
ram:000992f6  br 0x00099370
ram:000992f8  LAB_ram_000992f8: mov r28,r16
ram:000992fa  cmp r0,r16
ram:000992fc  be 0x00099370
ram:000992fe  ld.bu 0x52[r29],r15
ram:00099302  cmp r0,r15
ram:00099304  be 0x00099360
ram:00099306  ld.w 0x7c[r29],r14
ram:0009930a  cmp r0,r14
ram:0009930c  be 0x00099360
ram:0009930e  ld.w 0x7c[r29],r13
ram:00099312  ld.w 0x0[r13],r13
ram:00099316  addi 0x18,r13,r13
ram:0009931a  ld.h 0x0[r13],r11
ram:0009931e  ld.w 0x7c[r29],r10
ram:00099322  mov r11,r12
ram:00099324  add r10,r12
ram:00099326  mov r12,r6
ram:00099328  ld.w 0x4[r13],r17
ram:0009932c  mov 0x99334,lp
ram:00099332  jmp [r17]
ram:00099334  mov r29,r6
ram:00099336  ld.w 0x7c[r29],r7
ram:0009933a  mov 0x0,r8
ram:0009933c  jarl 0x0008ef92,lp
ram:00099340  cmp r0,r10
ram:00099342  bne 0x00099370
ram:00099344  ld.w 0x5c[r29],r6
ram:00099348  jarl 0x0002e140,lp
ram:0009934c  mov r10,r6
ram:0009934e  mov 0x1,r7
ram:00099350  jarl 0x0002e1d4,lp
ram:00099354  mov 0xd67fc,r6
ram:0009935a  jarl 0x0002e230,lp
ram:0009935e  br 0x00099370
ram:00099360  LAB_ram_00099360: mov r29,r6
ram:00099362  movea 0x80,r29,r7
ram:00099366  jarl 0x000993c2,lp
ram:0009936a  mov 0x1,r16
ram:0009936c  st.b r16,0x52[r29]
ram:00099370  LAB_ram_00099370: ld.w 0x8[sp],lp
ram:00099374  ld.w 0x0[sp],r29
ram:00099378  ld.w 0x4[sp],r28
ram:0009937c  add 0xc,sp
ram:0009937e  jmp [lp]
*/
