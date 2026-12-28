// FUN_ram_000367ca @ ram:000367ca  (160 bytes)

undefined4 FUN_ram_000367ca(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_ram_00036a5e(param_1);
  iVar2 = FUN_ram_00036a16(param_1);
  iVar3 = FUN_ram_00036954(param_1);
  if (((iVar3 == 0) || (*(char *)(param_1 + 0xe) != '\0')) &&
     ((iVar3 != 0 || (*(char *)(param_1 + 0xe) == '\0')))) {
    if (((((iVar1 == 0) || (iVar2 == 0)) || (iVar3 == 0)) || (*(char *)(param_1 + 0xd) != '\0')) &&
       ((((iVar1 != 0 && (iVar2 != 0)) && (iVar3 != 0)) || (*(char *)(param_1 + 0xd) == '\0')))) {
      uVar4 = 0;
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000367ca  add -0x10,sp
ram:000367cc  st.w lp,0xc[sp]
ram:000367d0  st.w r27,0x8[sp]
ram:000367d4  st.w r28,0x4[sp]
ram:000367d8  st.w r29,0x0[sp]
ram:000367dc  mov r6,r29
ram:000367de  mov r29,r6
ram:000367e0  jarl 0x00036a5e,lp
ram:000367e4  mov r10,r28
ram:000367e6  mov r29,r6
ram:000367e8  jarl 0x00036a16,lp
ram:000367ec  mov r10,r27
ram:000367ee  mov r29,r6
ram:000367f0  jarl 0x00036954,lp
ram:000367f4  mov r10,r11
ram:000367f6  mov r11,r9
ram:000367f8  mov r9,r17
ram:000367fa  cmp r0,r17
ram:000367fc  be 0x00036806
ram:000367fe  ld.bu 0xe[r29],r16
ram:00036802  cmp r0,r16
ram:00036804  be 0x00036814
ram:00036806  LAB_ram_00036806: mov r9,r15
ram:00036808  cmp r0,r15
ram:0003680a  bne 0x00036818
ram:0003680c  ld.bu 0xe[r29],r14
ram:00036810  cmp r0,r14
ram:00036812  be 0x00036818
ram:00036814  LAB_ram_00036814: mov 0x1,r11
ram:00036816  br 0x00036852
ram:00036818  LAB_ram_00036818: mov r28,r13
ram:0003681a  cmp r0,r13
ram:0003681c  be 0x00036832
ram:0003681e  mov r27,r12
ram:00036820  cmp r0,r12
ram:00036822  be 0x00036832
ram:00036824  mov r9,r11
ram:00036826  cmp r0,r11
ram:00036828  be 0x00036832
ram:0003682a  ld.bu 0xd[r29],r10
ram:0003682e  cmp r0,r10
ram:00036830  be 0x0003684c
ram:00036832  LAB_ram_00036832: mov r28,r17
ram:00036834  cmp r0,r17
ram:00036836  be 0x00036844
ram:00036838  mov r27,r16
ram:0003683a  cmp r0,r16
ram:0003683c  be 0x00036844
ram:0003683e  mov r9,r15
ram:00036840  cmp r0,r15
ram:00036842  bne 0x00036850
ram:00036844  LAB_ram_00036844: ld.bu 0xd[r29],r14
ram:00036848  cmp r0,r14
ram:0003684a  be 0x00036850
ram:0003684c  LAB_ram_0003684c: mov 0x1,r11
ram:0003684e  br 0x00036852
ram:00036850  LAB_ram_00036850: mov 0x0,r11
ram:00036852  LAB_ram_00036852: mov r11,r10
ram:00036854  ld.w 0xc[sp],lp
ram:00036858  ld.w 0x0[sp],r29
ram:0003685c  ld.w 0x4[sp],r28
ram:00036860  ld.w 0x8[sp],r27
ram:00036864  addi 0x10,sp,sp
ram:00036868  jmp [lp]
*/
