// CRange_SetRangeCriticalWarningState @ ram:00081844  (216 bytes)

/* On at EEPROM 0xD3 km or less, off at ignition off or refill */

void CRange_SetRangeCriticalWarningState(int param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  uStack_9 = 1;
  iVar1 = *(int *)(param_1 + 0x54c);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 0x70) <= (uint)*(byte *)(param_1 + 0x550)) &&
       (iVar1 = CBcFunction_GetIgnition(param_1), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x54c) = 1;
      iVar1 = cs_post_message(0x106,&uStack_9,1);
      if (iVar1 == 0) {
        log_begin(0xf,1);
        log_printf("CRange::SetRangeCriticalWarningState CS_PostMessage failed");
      }
    }
  }
  else if (iVar1 == 1) {
    iVar1 = CBcFunction_GetIgnition(param_1);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x54c) = 0;
      iVar1 = cs_post_message(0x107,0,0);
      if (iVar1 == 0) {
        log_begin(0xf,1);
        log_printf("CRange::SetRangeCriticalWarningState CS_PostMessage failed");
      }
    }
  }
  else if ((iVar1 == 2) && (iVar1 = CBcFunction_GetIgnition(param_1), iVar1 == 1)) {
    *(undefined4 *)(param_1 + 0x54c) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00081844  add -0xc,sp
ram:00081846  st.w lp,0x8[sp]
ram:0008184a  st.w r29,0x4[sp]
ram:0008184e  mov r6,r29
ram:00081850  mov 0x1,r17
ram:00081852  st.b r17,0x3[sp]
ram:00081856  movea 0x544,r29,r15
ram:0008185a  addi 0x8,r15,r16
ram:0008185e  ld.w 0x0[r16],r10
ram:00081862  cmp 0x1,r10
ram:00081864  bc 0x0008186e
ram:00081866  be 0x000818c0
ram:00081868  cmp 0x2,r10
ram:0008186a  be 0x000818fa
ram:0008186c  br 0x00081910
ram:0008186e  LAB_ram_0008186e: movea 0x544,r29,r13
ram:00081872  addi 0x8,r13,r14
ram:00081876  ld.bu 0x4[r14],r12
ram:0008187a  ld.w 0x70[r29],r11
ram:0008187e  cmp r12,r11
ram:00081880  bh 0x00081910
ram:00081882  mov r29,r6
ram:00081884  jarl 0x0006f716,lp
ram:00081888  cmp r0,r10
ram:0008188a  bne 0x00081910
ram:0008188c  movea 0x544,r29,r17
ram:00081890  addi 0x8,r17,r10
ram:00081894  mov 0x1,r16
ram:00081896  st.w r16,0x0[r10]
ram:0008189a  movea 0x106,r0,r6
ram:0008189e  movea 0x3,sp,r7
ram:000818a2  mov 0x1,r8
ram:000818a4  jarl 0x00039c00,lp
ram:000818a8  cmp r0,r10
ram:000818aa  bne 0x00081910
ram:000818ac  mov 0xf,r6
ram:000818ae  mov 0x1,r7
ram:000818b0  jarl 0x0002e1e8,lp
ram:000818b4  mov 0xd343c,r6
ram:000818ba  jarl 0x0002e230,lp
ram:000818be  br 0x00081910
ram:000818c0  LAB_ram_000818c0: mov r29,r6
ram:000818c2  jarl 0x0006f716,lp
ram:000818c6  cmp 0x1,r10
ram:000818c8  bne 0x00081910
ram:000818ca  movea 0x544,r29,r14
ram:000818ce  addi 0x8,r14,r15
ram:000818d2  st.w r0,0x0[r15]
ram:000818d6  movea 0x107,r0,r6
ram:000818da  mov 0x0,r7
ram:000818dc  mov 0x0,r8
ram:000818de  jarl 0x00039c00,lp
ram:000818e2  cmp r0,r10
ram:000818e4  bne 0x00081910
ram:000818e6  mov 0xf,r6
ram:000818e8  mov 0x1,r7
ram:000818ea  jarl 0x0002e1e8,lp
ram:000818ee  mov 0xd343c,r6
ram:000818f4  jarl 0x0002e230,lp
ram:000818f8  br 0x00081910
ram:000818fa  LAB_ram_000818fa: mov r29,r6
ram:000818fc  jarl 0x0006f716,lp
ram:00081900  cmp 0x1,r10
ram:00081902  bne 0x00081910
ram:00081904  movea 0x544,r29,r12
ram:00081908  addi 0x8,r12,r13
ram:0008190c  st.w r0,0x0[r13]
ram:00081910  LAB_ram_00081910: ld.w 0x8[sp],lp
ram:00081914  ld.w 0x4[sp],r29
ram:00081918  add 0xc,sp
ram:0008191a  jmp [lp]
*/
