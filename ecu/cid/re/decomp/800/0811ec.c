// CRange_SetRangeWarningState @ ram:000811ec  (206 bytes)

/* On at EEPROM 0xD2 km or less, off at 2 km more or ignition off */

void CRange_SetRangeWarningState(int param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  uStack_9 = 0;
  iVar1 = *(int *)(param_1 + 0x544);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 0x70) <= (uint)*(byte *)(param_1 + 0x548)) &&
       (iVar1 = CBcFunction_GetIgnition(param_1), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x544) = 1;
      iVar1 = cs_post_message(0x106,&uStack_9,1);
      if (iVar1 == 0) {
        log_begin(0xf,1);
        log_printf("CRange::SetRangeWarningState: CS_PostMessage failed");
      }
    }
  }
  else if (iVar1 == 1) {
    if ((*(byte *)(param_1 + 0x548) + 2 <= *(uint *)(param_1 + 0x70)) ||
       (iVar1 = CBcFunction_GetIgnition(param_1), iVar1 == 1)) {
      *(undefined4 *)(param_1 + 0x544) = 0;
      iVar1 = cs_post_message(0x107,0,0);
      if (iVar1 == 0) {
        log_begin(0xf,1);
        log_printf("CRange::SetRangeWarningState CS_PostMessage failed");
      }
    }
  }
  else if ((iVar1 == 2) &&
          ((*(byte *)(param_1 + 0x548) + 2 <= *(uint *)(param_1 + 0x70) ||
           (iVar1 = CBcFunction_GetIgnition(param_1), iVar1 == 1)))) {
    *(undefined4 *)(param_1 + 0x544) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000811ec  add -0xc,sp
ram:000811ee  st.w lp,0x8[sp]
ram:000811f2  st.w r29,0x4[sp]
ram:000811f6  mov r6,r29
ram:000811f8  st.b r0,0x3[sp]
ram:000811fc  ld.w 0x544[r29],r10
ram:00081200  cmp 0x1,r10
ram:00081202  bc 0x0008120c
ram:00081204  be 0x0008124e
ram:00081206  cmp 0x2,r10
ram:00081208  be 0x00081290
ram:0008120a  br 0x000812ae
ram:0008120c  LAB_ram_0008120c: ld.bu 0x548[r29],r17
ram:00081210  ld.w 0x70[r29],r16
ram:00081214  cmp r17,r16
ram:00081216  bh 0x000812ae
ram:00081218  mov r29,r6
ram:0008121a  jarl 0x0006f572,lp
ram:0008121e  cmp r0,r10
ram:00081220  bne 0x000812ae
ram:00081222  mov 0x1,r15
ram:00081224  st.w r15,0x544[r29]
ram:00081228  movea 0x106,r0,r6
ram:0008122c  movea 0x3,sp,r7
ram:00081230  mov 0x1,r8
ram:00081232  jarl 0x00039be2,lp
ram:00081236  cmp r0,r10
ram:00081238  bne 0x000812ae
ram:0008123a  mov 0xf,r6
ram:0008123c  mov 0x1,r7
ram:0008123e  jarl 0x0002e1d6,lp
ram:00081242  mov 0xd2380,r6
ram:00081248  jarl 0x0002e21e,lp
ram:0008124c  br 0x000812ae
ram:0008124e  LAB_ram_0008124e: ld.bu 0x548[r29],r14
ram:00081252  addi 0x2,r14,r13
ram:00081256  ld.w 0x70[r29],r12
ram:0008125a  cmp r13,r12
ram:0008125c  bnc 0x00081268
ram:0008125e  mov r29,r6
ram:00081260  jarl 0x0006f572,lp
ram:00081264  cmp 0x1,r10
ram:00081266  bne 0x000812ae
ram:00081268  LAB_ram_00081268: st.w r0,0x544[r29]
ram:0008126c  movea 0x107,r0,r6
ram:00081270  mov 0x0,r7
ram:00081272  mov 0x0,r8
ram:00081274  jarl 0x00039be2,lp
ram:00081278  cmp r0,r10
ram:0008127a  bne 0x000812ae
ram:0008127c  mov 0xf,r6
ram:0008127e  mov 0x1,r7
ram:00081280  jarl 0x0002e1d6,lp
ram:00081284  mov 0xd23b4,r6
ram:0008128a  jarl 0x0002e21e,lp
ram:0008128e  br 0x000812ae
ram:00081290  LAB_ram_00081290: ld.bu 0x548[r29],r11
ram:00081294  addi 0x2,r11,r10
ram:00081298  ld.w 0x70[r29],r17
ram:0008129c  cmp r10,r17
ram:0008129e  bnc 0x000812aa
ram:000812a0  mov r29,r6
ram:000812a2  jarl 0x0006f572,lp
ram:000812a6  cmp 0x1,r10
ram:000812a8  bne 0x000812ae
ram:000812aa  LAB_ram_000812aa: st.w r0,0x544[r29]
ram:000812ae  LAB_ram_000812ae: ld.w 0x8[sp],lp
ram:000812b2  ld.w 0x4[sp],r29
ram:000812b6  add 0xc,sp
ram:000812b8  jmp [lp]
*/
