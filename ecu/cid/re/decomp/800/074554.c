// IC_GetDistAvgConsumption @ ram:00074554  (144 bytes)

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
ram:00074554  add -0xc,sp
ram:00074556  st.w lp,0x8[sp]
ram:0007455a  st.w r28,0x4[sp]
ram:0007455e  st.w r29,0x0[sp]
ram:00074562  mov 0x0,r28
ram:00074564  mov 0x0,r29
ram:00074566  mov 0x0,r9
ram:00074568  LAB_ram_00074568: mov r9,r16
ram:0007456a  shl 0x3,r16
ram:0007456c  mov r16,r17
ram:0007456e  movea 0xd4,r6,r14
ram:00074572  mov r17,r15
ram:00074574  add r14,r15
ram:00074576  ld.w 0x0[r15],r13
ram:0007457a  add r13,r28
ram:0007457c  mov r9,r11
ram:0007457e  shl 0x3,r11
ram:00074580  mov r11,r12
ram:00074582  movea 0xd4,r6,r17
ram:00074586  mov r12,r10
ram:00074588  add r17,r10
ram:0007458a  ld.w 0x4[r10],r16
ram:0007458e  add r16,r29
ram:00074590  add 0x1,r9
ram:00074592  zxb r9
ram:00074594  mov r9,r15
ram:00074596  cmp 0x4,r15
ram:00074598  bc 0x00074568
ram:0007459a  mov 0xf,r6
ram:0007459c  mov 0x8,r7
ram:0007459e  jarl 0x0002e1d6,lp
ram:000745a2  mov r28,r7
ram:000745a4  mov r29,r8
ram:000745a6  mov 0xcf6fc,r6
ram:000745ac  jarl 0x0002e21e,lp
ram:000745b0  cmp r0,r29
ram:000745b2  be 0x000745d0
ram:000745b4  mov r28,r6
ram:000745b6  jarl 0x000b9220,lp
ram:000745ba  mov r10,r28
ram:000745bc  mov r29,r6
ram:000745be  jarl 0x000b9220,lp
ram:000745c2  mov r10,r11
ram:000745c4  mov r11,r7
ram:000745c6  mov r28,r6
ram:000745c8  jarl 0x000b9c94,lp
ram:000745cc  mov r10,r11
ram:000745ce  br 0x000745d2
ram:000745d0  LAB_ram_000745d0: mov 0x0,r11
ram:000745d2  LAB_ram_000745d2: mov r11,r10
ram:000745d4  ld.w 0x8[sp],lp
ram:000745d8  ld.w 0x0[sp],r29
ram:000745dc  ld.w 0x4[sp],r28
ram:000745e0  add 0xc,sp
ram:000745e2  jmp [lp]
*/
