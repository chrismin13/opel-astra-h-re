// rtc_set_build_date @ ram:000a6616  (198 bytes)

/* EEPROM 0x116 (20 yy mm dd, BCD), 00:00:00 */

void rtc_set_build_date(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bStack_14;
  byte local_13;
  undefined1 local_12;
  undefined1 local_11;
  
  uVar4 = 0;
  uVar3 = 1;
  uVar2 = 1;
  iVar1 = eeprom_read(0x116,&bStack_14,4);
  if (iVar1 != 0) {
    if ((0x1f < bStack_14) && (bStack_14 < 0x22)) {
      uVar4 = (uint)local_13;
    }
    uVar4 = from_bcd(uVar4);
    uVar3 = from_bcd(local_12);
    uVar2 = from_bcd(local_11);
  }
  memset(&DAT_ram_010d5e8d,0,9);
  DAT_ram_010d5e8d = 4;
  rtc_write(uVar4,uVar3,uVar2,0,0,0);
  return;
}


/* ---- disassembly ----
ram:000a6616  addi -0x1c,sp,sp
ram:000a661a  st.w lp,0x18[sp]
ram:000a661e  st.w r27,0x14[sp]
ram:000a6622  st.w r28,0x10[sp]
ram:000a6626  st.w r29,0xc[sp]
ram:000a662a  mov 0x0,r29
ram:000a662c  mov 0x1,r28
ram:000a662e  mov 0x1,r27
ram:000a6630  movea 0x116,r0,r6
ram:000a6634  movea 0x8,sp,r7
ram:000a6638  mov 0x4,r8
ram:000a663a  jarl 0x000694b0,lp
ram:000a663e  cmp r0,r10
ram:000a6640  be 0x000a6694
ram:000a6642  ld.bu 0x8[sp],r17
ram:000a6646  addi -0x20,r17,r0
ram:000a664a  bnc 0x000a6662
ram:000a664c  ld.bu 0x8[sp],r16
ram:000a6650  addi -0x22,r16,r0
ram:000a6654  bc 0x000a6662
ram:000a6656  movea 0x8,sp,r14
ram:000a665a  addi 0x1,r14,r15
ram:000a665e  ld.bu 0x0[r15],r29
ram:000a6662  LAB_ram_000a6662: mov r29,r13
ram:000a6664  mov r13,r6
ram:000a6666  jarl 0x000a65c2,lp
ram:000a666a  mov r10,r29
ram:000a666c  movea 0x8,sp,r11
ram:000a6670  addi 0x2,r11,r12
ram:000a6674  ld.bu 0x0[r12],r10
ram:000a6678  mov r10,r6
ram:000a667a  jarl 0x000a65c2,lp
ram:000a667e  mov r10,r28
ram:000a6680  movea 0x8,sp,r16
ram:000a6684  addi 0x3,r16,r17
ram:000a6688  ld.bu 0x0[r17],r15
ram:000a668c  mov r15,r6
ram:000a668e  jarl 0x000a65c2,lp
ram:000a6692  mov r10,r27
ram:000a6694  LAB_ram_000a6694: mov 0x10d5e8d,r6
ram:000a669a  mov 0x0,r7
ram:000a669c  mov 0x9,r8
ram:000a669e  jarl 0x000aad42,lp
ram:000a66a2  mov 0x4,r14
ram:000a66a4  movhi 0x10d,r0,r1
ram:000a66a8  st.b r14,0x5e8d[r1]
ram:000a66ac  mov r29,r13
ram:000a66ae  mov r13,r6
ram:000a66b0  mov r28,r12
ram:000a66b2  mov r12,r7
ram:000a66b4  mov r27,r11
ram:000a66b6  mov r11,r8
ram:000a66b8  st.w r0,0x0[sp]
ram:000a66bc  st.w r0,0x4[sp]
ram:000a66c0  mov 0x0,r9
ram:000a66c2  jarl 0x000a6938,lp
ram:000a66c6  ld.w 0x18[sp],lp
ram:000a66ca  ld.w 0xc[sp],r29
ram:000a66ce  ld.w 0x10[sp],r28
ram:000a66d2  ld.w 0x14[sp],r27
ram:000a66d6  addi 0x1c,sp,sp
ram:000a66da  jmp [lp]
*/
