// Key_ProcessGroupRelease @ ram:000a1114  (228 bytes)

/* Gives it back */

void Key_ProcessGroupRelease(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  if (*(byte *)(param_1 + 1) < 7) {
    iVar1 = (uint)*(byte *)(param_1 + 1) * 0x2c;
    puVar2 = &key_group_state + iVar1;
    if (*(int *)(&DAT_ram_010c2698 + iVar1) == 6) {
      Key_NotifyGroupUser(*(undefined4 *)(&DAT_ram_010c269c + iVar1),
                          *(undefined4 *)(&DAT_ram_010c26a0 + iVar1),*puVar2);
      *(undefined4 *)(&DAT_ram_010c269c + iVar1) = *(undefined4 *)(&DAT_ram_010c26a0 + iVar1);
      (&DAT_ram_010c26a4)[iVar1] = 0;
    }
    else if (*(int *)(&DAT_ram_010c26a8 + iVar1) == 0) {
      *(undefined4 *)(&DAT_ram_010c26a8 + iVar1) = 3;
      (&DAT_ram_010c26bc)[iVar1] = 3;
      *(undefined4 *)(&DAT_ram_010c26ac + iVar1) = *param_1;
      *(undefined4 *)(&DAT_ram_010c26b0 + iVar1) = param_1[1];
      Key_SendGroupTransfer(puVar2);
      alarm_set(*(undefined4 *)(&DAT_ram_010c26b8 + iVar1),0xfa,0xd);
    }
    else {
      log_begin_module(DAT_ram_010c2400,1);
      log_printf("ProcessKeyGroupRelease: Key group 0x%x is not idle",*puVar2);
    }
  }
  else {
    log_begin_module(DAT_ram_010c2400,1);
    log_printf("ProcessKeyGroupRelease: Unknown key group 0x%x from FU 0x%x",
               *(undefined1 *)(param_1 + 1),*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a1114  add -0xc,sp
ram:000a1116  st.w lp,0x8[sp]
ram:000a111a  st.w r28,0x4[sp]
ram:000a111e  st.w r29,0x0[sp]
ram:000a1122  mov r6,r28
ram:000a1124  ld.bu 0x4[r28],r17
ram:000a1128  cmp 0x7,r17
ram:000a112a  bnc 0x000a11c6
ram:000a112c  ld.bu 0x4[r28],r15
ram:000a1130  mulhi 0x2c,r15,r16
ram:000a1134  mov 0x10c2694,r14
ram:000a113a  mov r16,r29
ram:000a113c  add r14,r29
ram:000a113e  ld.w 0x4[r29],r13
ram:000a1142  cmp 0x6,r13
ram:000a1144  bne 0x000a1166
ram:000a1146  ld.w 0x8[r29],r6
ram:000a114a  ld.w 0xc[r29],r7
ram:000a114e  ld.bu 0x0[r29],r12
ram:000a1152  mov r12,r8
ram:000a1154  jarl 0x000a2858,lp
ram:000a1158  ld.w 0xc[r29],r11
ram:000a115c  st.w r11,0x8[r29]
ram:000a1160  st.b r0,0x10[r29]
ram:000a1164  br 0x000a11e8
ram:000a1166  LAB_ram_000a1166: ld.w 0x14[r29],r10
ram:000a116a  cmp r0,r10
ram:000a116c  bne 0x000a11a6
ram:000a116e  mov 0x3,r17
ram:000a1170  st.w r17,0x14[r29]
ram:000a1174  mov 0x3,r16
ram:000a1176  st.b r16,0x28[r29]
ram:000a117a  mov r28,r15
ram:000a117c  movea 0x18,r29,r14
ram:000a1180  ld.w 0x0[r15],r13
ram:000a1184  st.w r13,0x0[r14]
ram:000a1188  ld.w 0x4[r15],r12
ram:000a118c  st.w r12,0x4[r14]
ram:000a1190  mov r29,r6
ram:000a1192  jarl 0x000a26c4,lp
ram:000a1196  ld.w 0x24[r29],r6
ram:000a119a  movea 0xfa,r0,r7
ram:000a119e  mov 0xd,r8
ram:000a11a0  jarl 0x0003a03c,lp
ram:000a11a4  br 0x000a11e8
ram:000a11a6  LAB_ram_000a11a6: movhi 0x10c,r0,r6
ram:000a11aa  ld.w 0x2400[r6],r6
ram:000a11ae  mov 0x1,r7
ram:000a11b0  jarl 0x0002e1d4,lp
ram:000a11b4  ld.bu 0x0[r29],r11
ram:000a11b8  mov r11,r7
ram:000a11ba  mov 0xd77fc,r6
ram:000a11c0  jarl 0x0002e230,lp
ram:000a11c4  br 0x000a11e8
ram:000a11c6  LAB_ram_000a11c6: movhi 0x10c,r0,r6
ram:000a11ca  ld.w 0x2400[r6],r6
ram:000a11ce  mov 0x1,r7
ram:000a11d0  jarl 0x0002e1d4,lp
ram:000a11d4  ld.bu 0x4[r28],r10
ram:000a11d8  mov r10,r7
ram:000a11da  ld.w 0x0[r28],r8
ram:000a11de  mov 0xd77c0,r6
ram:000a11e4  jarl 0x0002e230,lp
ram:000a11e8  LAB_ram_000a11e8: ld.w 0x8[sp],lp
ram:000a11ec  ld.w 0x0[sp],r29
ram:000a11f0  ld.w 0x4[sp],r28
ram:000a11f4  add 0xc,sp
ram:000a11f6  jmp [lp]
*/
