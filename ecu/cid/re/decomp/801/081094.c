// CRange_HandleIPCRefillRecognition @ ram:00081094  (272 bytes)

/* Refill message: takes the tank value at once if it differs by EEPROM 0x31 or more */

void CRange_HandleIPCRefillRecognition(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = CRange_TankInputsOk(param_1);
  if (iVar1 != 0) {
    uVar2 = CRange_calc_tank_content(param_1);
    uVar3 = uint_to_float(*(undefined4 *)(param_1 + 0x4ac));
    uVar3 = float_add(*(undefined4 *)(param_1 + 0x47c),uVar3);
    iVar1 = float_cmp(uVar2,uVar3);
    if (iVar1 < 0) {
      uVar3 = uint_to_float(*(undefined4 *)(param_1 + 0x4ac));
      uVar3 = float_sub(*(undefined4 *)(param_1 + 0x47c),uVar3);
      iVar1 = float_cmp(uVar2,uVar3);
      if (0 < iVar1) {
        return;
      }
    }
    log_begin(0xf,8);
    log_printf("IPCRefillRecognition detected");
    CRange_RestartAverages(param_1);
    *(undefined4 *)(param_1 + 0x480) = uVar2;
    *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_1 + 0x480);
    CRange_calc_range(param_1);
    if ((uint)*(byte *)(param_1 + 0x550) < *(uint *)(param_1 + 0x70)) {
      log_begin(0xf,8);
      log_printf("Range warning deactivated due to IPCRefillRecognition.");
      if ((*(int *)(param_1 + 0x54c) == 1) && (iVar1 = cs_post_message(0x107,0,0), iVar1 == 0)) {
        log_begin(0xf,1);
        log_printf("CRange::HandleIPCRefillRecognition: CS_PostMessage failed");
      }
      *(undefined4 *)(param_1 + 0x54c) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00081094  add -0xc,sp
ram:00081096  st.w lp,0x8[sp]
ram:0008109a  st.w r28,0x4[sp]
ram:0008109e  st.w r29,0x0[sp]
ram:000810a2  mov r6,r29
ram:000810a4  mov 0x0,r28
ram:000810a6  mov r29,r6
ram:000810a8  jarl 0x00080d16,lp
ram:000810ac  cmp r0,r10
ram:000810ae  be 0x00081194
ram:000810b0  mov r29,r6
ram:000810b2  jarl 0x00080a40,lp
ram:000810b6  mov r10,r11
ram:000810b8  mov r11,r28
ram:000810ba  ld.w 0x4ac[r29],r11
ram:000810be  mov r11,r6
ram:000810c0  jarl 0x000ba0d0,lp
ram:000810c4  mov r10,r11
ram:000810c6  ld.w 0x47c[r29],r12
ram:000810ca  mov r11,r7
ram:000810cc  mov r12,r6
ram:000810ce  jarl 0x000bad88,lp
ram:000810d2  mov r10,r11
ram:000810d4  mov r11,r7
ram:000810d6  mov r28,r6
ram:000810d8  jarl 0x000baf90,lp
ram:000810dc  mov r10,r11
ram:000810de  cmp r0,r11
ram:000810e0  bge 0x00081106
ram:000810e2  ld.w 0x4ac[r29],r11
ram:000810e6  mov r11,r6
ram:000810e8  jarl 0x000ba0d0,lp
ram:000810ec  mov r10,r11
ram:000810ee  ld.w 0x47c[r29],r12
ram:000810f2  mov r11,r7
ram:000810f4  mov r12,r6
ram:000810f6  jarl 0x000bad84,lp
ram:000810fa  mov r10,r7
ram:000810fc  mov r28,r6
ram:000810fe  jarl 0x000baf90,lp
ram:00081102  cmp r0,r10
ram:00081104  bgt 0x00081194
ram:00081106  LAB_ram_00081106: mov 0xf,r6
ram:00081108  mov 0x8,r7
ram:0008110a  jarl 0x0002e1e8,lp
ram:0008110e  mov 0xd3160,r6
ram:00081114  jarl 0x0002e230,lp
ram:00081118  mov r29,r6
ram:0008111a  jarl 0x00081940,lp
ram:0008111e  st.w r28,0x480[r29]
ram:00081122  ld.w 0x480[r29],r17
ram:00081126  st.w r17,0x47c[r29]
ram:0008112a  mov r29,r6
ram:0008112c  jarl 0x0007fd42,lp
ram:00081130  movea 0x544,r29,r15
ram:00081134  addi 0x8,r15,r16
ram:00081138  ld.bu 0x4[r16],r14
ram:0008113c  ld.w 0x70[r29],r13
ram:00081140  cmp r14,r13
ram:00081142  bnh 0x00081194
ram:00081144  mov 0xf,r6
ram:00081146  mov 0x8,r7
ram:00081148  jarl 0x0002e1e8,lp
ram:0008114c  mov 0xd31bc,r6
ram:00081152  jarl 0x0002e230,lp
ram:00081156  movea 0x544,r29,r11
ram:0008115a  addi 0x8,r11,r12
ram:0008115e  ld.w 0x0[r12],r10
ram:00081162  cmp 0x1,r10
ram:00081164  bne 0x00081188
ram:00081166  movea 0x107,r0,r6
ram:0008116a  mov 0x0,r7
ram:0008116c  mov 0x0,r8
ram:0008116e  jarl 0x00039c00,lp
ram:00081172  cmp r0,r10
ram:00081174  bne 0x00081188
ram:00081176  mov 0xf,r6
ram:00081178  mov 0x1,r7
ram:0008117a  jarl 0x0002e1e8,lp
ram:0008117e  mov 0xd3180,r6
ram:00081184  jarl 0x0002e230,lp
ram:00081188  LAB_ram_00081188: movea 0x544,r29,r16
ram:0008118c  addi 0x8,r16,r17
ram:00081190  st.w r0,0x0[r17]
ram:00081194  LAB_ram_00081194: ld.w 0x8[sp],lp
ram:00081198  ld.w 0x0[sp],r29
ram:0008119c  ld.w 0x4[sp],r28
ram:000811a0  add 0xc,sp
ram:000811a2  jmp [lp]
*/
