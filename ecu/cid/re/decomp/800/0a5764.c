// rtc_set_build_date @ ram:000a5764  (198 bytes)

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
  memset(&DAT_ram_010d5565,0,9);
  DAT_ram_010d5565 = 4;
  rtc_write(uVar4,uVar3,uVar2,0,0,0);
  return;
}


/* ---- disassembly ----
ram:000a5764  addi -0x1c,sp,sp
ram:000a5768  st.w lp,0x18[sp]
ram:000a576c  st.w r27,0x14[sp]
ram:000a5770  st.w r28,0x10[sp]
ram:000a5774  st.w r29,0xc[sp]
ram:000a5778  mov 0x0,r29
ram:000a577a  mov 0x1,r28
ram:000a577c  mov 0x1,r27
ram:000a577e  movea 0x116,r0,r6
ram:000a5782  movea 0x8,sp,r7
ram:000a5786  mov 0x4,r8
ram:000a5788  jarl 0x00069348,lp
ram:000a578c  cmp r0,r10
ram:000a578e  be 0x000a57e2
ram:000a5790  ld.bu 0x8[sp],r17
ram:000a5794  addi -0x20,r17,r0
ram:000a5798  bnc 0x000a57b0
ram:000a579a  ld.bu 0x8[sp],r16
ram:000a579e  addi -0x22,r16,r0
ram:000a57a2  bc 0x000a57b0
ram:000a57a4  movea 0x8,sp,r14
ram:000a57a8  addi 0x1,r14,r15
ram:000a57ac  ld.bu 0x0[r15],r29
ram:000a57b0  LAB_ram_000a57b0: mov r29,r13
ram:000a57b2  mov r13,r6
ram:000a57b4  jarl 0x000a5710,lp
ram:000a57b8  mov r10,r29
ram:000a57ba  movea 0x8,sp,r11
ram:000a57be  addi 0x2,r11,r12
ram:000a57c2  ld.bu 0x0[r12],r10
ram:000a57c6  mov r10,r6
ram:000a57c8  jarl 0x000a5710,lp
ram:000a57cc  mov r10,r28
ram:000a57ce  movea 0x8,sp,r16
ram:000a57d2  addi 0x3,r16,r17
ram:000a57d6  ld.bu 0x0[r17],r15
ram:000a57da  mov r15,r6
ram:000a57dc  jarl 0x000a5710,lp
ram:000a57e0  mov r10,r27
ram:000a57e2  LAB_ram_000a57e2: mov 0x10d5565,r6
ram:000a57e8  mov 0x0,r7
ram:000a57ea  mov 0x9,r8
ram:000a57ec  jarl 0x000a9e92,lp
ram:000a57f0  mov 0x4,r14
ram:000a57f2  movhi 0x10d,r0,r1
ram:000a57f6  st.b r14,0x5565[r1]
ram:000a57fa  mov r29,r13
ram:000a57fc  mov r13,r6
ram:000a57fe  mov r28,r12
ram:000a5800  mov r12,r7
ram:000a5802  mov r27,r11
ram:000a5804  mov r11,r8
ram:000a5806  st.w r0,0x0[sp]
ram:000a580a  st.w r0,0x4[sp]
ram:000a580e  mov 0x0,r9
ram:000a5810  jarl 0x000a5a86,lp
ram:000a5814  ld.w 0x18[sp],lp
ram:000a5818  ld.w 0xc[sp],r29
ram:000a581c  ld.w 0x10[sp],r28
ram:000a5820  ld.w 0x14[sp],r27
ram:000a5824  addi 0x1c,sp,sp
ram:000a5828  jmp [lp]
*/
