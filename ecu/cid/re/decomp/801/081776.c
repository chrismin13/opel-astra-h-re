// CRange_SetRangeWarningState @ ram:00081776  (206 bytes)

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
ram:00081776  add -0xc,sp
ram:00081778  st.w lp,0x8[sp]
ram:0008177c  st.w r29,0x4[sp]
ram:00081780  mov r6,r29
ram:00081782  st.b r0,0x3[sp]
ram:00081786  ld.w 0x544[r29],r10
ram:0008178a  cmp 0x1,r10
ram:0008178c  bc 0x00081796
ram:0008178e  be 0x000817d8
ram:00081790  cmp 0x2,r10
ram:00081792  be 0x0008181a
ram:00081794  br 0x00081838
ram:00081796  LAB_ram_00081796: ld.bu 0x548[r29],r17
ram:0008179a  ld.w 0x70[r29],r16
ram:0008179e  cmp r17,r16
ram:000817a0  bh 0x00081838
ram:000817a2  mov r29,r6
ram:000817a4  jarl 0x0006f716,lp
ram:000817a8  cmp r0,r10
ram:000817aa  bne 0x00081838
ram:000817ac  mov 0x1,r15
ram:000817ae  st.w r15,0x544[r29]
ram:000817b2  movea 0x106,r0,r6
ram:000817b6  movea 0x3,sp,r7
ram:000817ba  mov 0x1,r8
ram:000817bc  jarl 0x00039c00,lp
ram:000817c0  cmp r0,r10
ram:000817c2  bne 0x00081838
ram:000817c4  mov 0xf,r6
ram:000817c6  mov 0x1,r7
ram:000817c8  jarl 0x0002e1e8,lp
ram:000817cc  mov 0xd33d4,r6
ram:000817d2  jarl 0x0002e230,lp
ram:000817d6  br 0x00081838
ram:000817d8  LAB_ram_000817d8: ld.bu 0x548[r29],r14
ram:000817dc  addi 0x2,r14,r13
ram:000817e0  ld.w 0x70[r29],r12
ram:000817e4  cmp r13,r12
ram:000817e6  bnc 0x000817f2
ram:000817e8  mov r29,r6
ram:000817ea  jarl 0x0006f716,lp
ram:000817ee  cmp 0x1,r10
ram:000817f0  bne 0x00081838
ram:000817f2  LAB_ram_000817f2: st.w r0,0x544[r29]
ram:000817f6  movea 0x107,r0,r6
ram:000817fa  mov 0x0,r7
ram:000817fc  mov 0x0,r8
ram:000817fe  jarl 0x00039c00,lp
ram:00081802  cmp r0,r10
ram:00081804  bne 0x00081838
ram:00081806  mov 0xf,r6
ram:00081808  mov 0x1,r7
ram:0008180a  jarl 0x0002e1e8,lp
ram:0008180e  mov 0xd3408,r6
ram:00081814  jarl 0x0002e230,lp
ram:00081818  br 0x00081838
ram:0008181a  LAB_ram_0008181a: ld.bu 0x548[r29],r11
ram:0008181e  addi 0x2,r11,r10
ram:00081822  ld.w 0x70[r29],r17
ram:00081826  cmp r10,r17
ram:00081828  bnc 0x00081834
ram:0008182a  mov r29,r6
ram:0008182c  jarl 0x0006f716,lp
ram:00081830  cmp 0x1,r10
ram:00081832  bne 0x00081838
ram:00081834  LAB_ram_00081834: st.w r0,0x544[r29]
ram:00081838  LAB_ram_00081838: ld.w 0x8[sp],lp
ram:0008183c  ld.w 0x4[sp],r29
ram:00081840  add 0xc,sp
ram:00081842  jmp [lp]
*/
