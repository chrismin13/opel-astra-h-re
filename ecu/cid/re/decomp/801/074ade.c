// IC_GetDistAvgConsumption @ ram:00074ade  (144 bytes)

/* Same four samples as l/km for the range */

undefined4 IC_GetDistAvgConsumption(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  uVar1 = 0;
  do {
    iVar4 = iVar4 + *(int *)(uVar1 * 8 + param_1 + 0xd4);
    iVar5 = iVar5 + *(int *)(uVar1 * 8 + param_1 + 0xd8);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  log_begin(0xf,8);
  log_printf("IC::GetDistAvgConsumption consumption = %d distance = %d",iVar4,iVar5);
  if (iVar5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = uint_to_float(iVar4);
    uVar3 = uint_to_float(iVar5);
    uVar2 = float_div(uVar2,uVar3);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00074ade  add -0xc,sp
ram:00074ae0  st.w lp,0x8[sp]
ram:00074ae4  st.w r28,0x4[sp]
ram:00074ae8  st.w r29,0x0[sp]
ram:00074aec  mov 0x0,r28
ram:00074aee  mov 0x0,r29
ram:00074af0  mov 0x0,r9
ram:00074af2  LAB_ram_00074af2: mov r9,r16
ram:00074af4  shl 0x3,r16
ram:00074af6  mov r16,r17
ram:00074af8  movea 0xd4,r6,r14
ram:00074afc  mov r17,r15
ram:00074afe  add r14,r15
ram:00074b00  ld.w 0x0[r15],r13
ram:00074b04  add r13,r28
ram:00074b06  mov r9,r11
ram:00074b08  shl 0x3,r11
ram:00074b0a  mov r11,r12
ram:00074b0c  movea 0xd4,r6,r17
ram:00074b10  mov r12,r10
ram:00074b12  add r17,r10
ram:00074b14  ld.w 0x4[r10],r16
ram:00074b18  add r16,r29
ram:00074b1a  add 0x1,r9
ram:00074b1c  zxb r9
ram:00074b1e  mov r9,r15
ram:00074b20  cmp 0x4,r15
ram:00074b22  bc 0x00074af2
ram:00074b24  mov 0xf,r6
ram:00074b26  mov 0x8,r7
ram:00074b28  jarl 0x0002e1e8,lp
ram:00074b2c  mov r28,r7
ram:00074b2e  mov r29,r8
ram:00074b30  mov 0xd0750,r6
ram:00074b36  jarl 0x0002e230,lp
ram:00074b3a  cmp r0,r29
ram:00074b3c  be 0x00074b5a
ram:00074b3e  mov r28,r6
ram:00074b40  jarl 0x000ba0d0,lp
ram:00074b44  mov r10,r28
ram:00074b46  mov r29,r6
ram:00074b48  jarl 0x000ba0d0,lp
ram:00074b4c  mov r10,r11
ram:00074b4e  mov r11,r7
ram:00074b50  mov r28,r6
ram:00074b52  jarl 0x000bab44,lp
ram:00074b56  mov r10,r11
ram:00074b58  br 0x00074b5c
ram:00074b5a  LAB_ram_00074b5a: mov 0x0,r11
ram:00074b5c  LAB_ram_00074b5c: mov r11,r10
ram:00074b5e  ld.w 0x8[sp],lp
ram:00074b62  ld.w 0x0[sp],r29
ram:00074b66  ld.w 0x4[sp],r28
ram:00074b6a  add 0xc,sp
ram:00074b6c  jmp [lp]
*/
