// Key_ProcessGroupRelease @ ram:000a0262  (228 bytes)

/* Gives it back */

void Key_ProcessGroupRelease(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    puVar2 = &key_group_state + iVar1;
    if (*(int *)(&DAT_ram_010c1d70 + iVar1) == 6) {
      Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c1d74 + iVar1),
                          *(undefined4 *)(&DAT_ram_010c1d78 + iVar1),*puVar2);
      *(undefined4 *)(&DAT_ram_010c1d74 + iVar1) = *(undefined4 *)(&DAT_ram_010c1d78 + iVar1);
      (&DAT_ram_010c1d7c)[iVar1] = 0;
    }
    else if (*(int *)(&DAT_ram_010c1d80 + iVar1) == 0) {
      *(undefined4 *)(&DAT_ram_010c1d80 + iVar1) = 3;
      (&DAT_ram_010c1d94)[iVar1] = 3;
      *(undefined4 *)(&DAT_ram_010c1d84 + iVar1) = *param_1;
      *(undefined4 *)(&DAT_ram_010c1d88 + iVar1) = param_1[1];
      Key_SendGroupTransfer(puVar2);
      alarm_set(*(undefined4 *)(&DAT_ram_010c1d90 + iVar1),0xfa,0xd);
    }
    else {
      log_begin_module(DAT_ram_010c1ad8,1);
      log_printf("ProcessKeyGroupRelease: Key group 0x%x is not idle",*puVar2);
    }
  }
  else {
    log_begin_module(DAT_ram_010c1ad8,1);
    log_printf("ProcessKeyGroupRelease: Unknown key group 0x%x from FU 0x%x",
               *(undefined1 *)(param_1 + 1),*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a0262  add -0xc,sp
ram:000a0264  st.w lp,0x8[sp]
ram:000a0268  st.w r28,0x4[sp]
ram:000a026c  st.w r29,0x0[sp]
ram:000a0270  mov r6,r28
ram:000a0272  ld.bu 0x4[r28],r17
ram:000a0276  cmp 0x7,r17
ram:000a0278  bnc 0x000a0314
ram:000a027a  ld.bu 0x4[r28],r15
ram:000a027e  mulhi 0x2c,r15,r16
ram:000a0282  mov 0x10c1d6c,r14
ram:000a0288  mov r16,r29
ram:000a028a  add r14,r29
ram:000a028c  ld.w 0x4[r29],r13
ram:000a0290  cmp 0x6,r13
ram:000a0292  bne 0x000a02b4
ram:000a0294  ld.w 0x8[r29],r6
ram:000a0298  ld.w 0xc[r29],r7
ram:000a029c  ld.bu 0x0[r29],r12
ram:000a02a0  mov r12,r8
ram:000a02a2  jarl 0x000a19a6,lp
ram:000a02a6  ld.w 0xc[r29],r11
ram:000a02aa  st.w r11,0x8[r29]
ram:000a02ae  st.b r0,0x10[r29]
ram:000a02b2  br 0x000a0336
ram:000a02b4  LAB_ram_000a02b4: ld.w 0x14[r29],r10
ram:000a02b8  cmp r0,r10
ram:000a02ba  bne 0x000a02f4
ram:000a02bc  mov 0x3,r17
ram:000a02be  st.w r17,0x14[r29]
ram:000a02c2  mov 0x3,r16
ram:000a02c4  st.b r16,0x28[r29]
ram:000a02c8  mov r28,r15
ram:000a02ca  movea 0x18,r29,r14
ram:000a02ce  ld.w 0x0[r15],r13
ram:000a02d2  st.w r13,0x0[r14]
ram:000a02d6  ld.w 0x4[r15],r12
ram:000a02da  st.w r12,0x4[r14]
ram:000a02de  mov r29,r6
ram:000a02e0  jarl 0x000a1812,lp
ram:000a02e4  ld.w 0x24[r29],r6
ram:000a02e8  movea 0xfa,r0,r7
ram:000a02ec  mov 0xd,r8
ram:000a02ee  jarl 0x0003a01e,lp
ram:000a02f2  br 0x000a0336
ram:000a02f4  LAB_ram_000a02f4: movhi 0x10c,r0,r6
ram:000a02f8  ld.w 0x1ad8[r6],r6
ram:000a02fc  mov 0x1,r7
ram:000a02fe  jarl 0x0002e1c2,lp
ram:000a0302  ld.bu 0x0[r29],r11
ram:000a0306  mov r11,r7
ram:000a0308  mov 0xd666c,r6
ram:000a030e  jarl 0x0002e21e,lp
ram:000a0312  br 0x000a0336
ram:000a0314  LAB_ram_000a0314: movhi 0x10c,r0,r6
ram:000a0318  ld.w 0x1ad8[r6],r6
ram:000a031c  mov 0x1,r7
ram:000a031e  jarl 0x0002e1c2,lp
ram:000a0322  ld.bu 0x4[r28],r10
ram:000a0326  mov r10,r7
ram:000a0328  ld.w 0x0[r28],r8
ram:000a032c  mov 0xd6630,r6
ram:000a0332  jarl 0x0002e21e,lp
ram:000a0336  LAB_ram_000a0336: ld.w 0x8[sp],lp
ram:000a033a  ld.w 0x0[sp],r29
ram:000a033e  ld.w 0x4[sp],r28
ram:000a0342  add 0xc,sp
ram:000a0344  jmp [lp]
*/
