// dpid_0B @ ram:00074c7e  (150 bytes)

/* DPID 0B builder */

void dpid_0B(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_a;
  undefined1 local_9;
  
  if (param_1 != 0) {
    FUN_ram_000acc18(param_1,0,7);
    iVar1 = eeprom_read(0x14,&uStack_a,2);
    if (iVar1 == 0) {
      FUN_ram_0002ea78(0xf,1);
      log_printf("EEPROM read failed for DPID 0C\n");
    }
    else {
      *(undefined1 *)(param_1 + 5) = uStack_a;
      *(undefined1 *)(param_1 + 6) = local_9;
    }
    iVar1 = FUN_ram_00073590();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x2c4) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x2c4),0xb,param_1)
    ;
  }
  return;
}


/* ---- disassembly ----
ram:00074c7e  add -0xc,sp
ram:00074c80  st.w lp,0x8[sp]
ram:00074c84  st.w r29,0x4[sp]
ram:00074c88  mov r6,r29
ram:00074c8a  cmp r0,r29
ram:00074c8c  be 0x00074d08
ram:00074c8e  mov r29,r6
ram:00074c90  mov 0x0,r7
ram:00074c92  mov 0x7,r8
ram:00074c94  jarl 0x000acc18,lp
ram:00074c98  movea 0x14,r0,r6
ram:00074c9c  movea 0x2,sp,r7
ram:00074ca0  mov 0x2,r8
ram:00074ca2  jarl 0x0006aab0,lp
ram:00074ca6  cmp r0,r10
ram:00074ca8  bne 0x00074cbe
ram:00074caa  mov 0xf,r6
ram:00074cac  mov 0x1,r7
ram:00074cae  jarl 0x0002ea78,lp
ram:00074cb2  mov 0xd49dc,r6
ram:00074cb8  jarl 0x0002eac0,lp
ram:00074cbc  br 0x00074cde
ram:00074cbe  LAB_ram_00074cbe: addi 0x5,r29,r17
ram:00074cc2  ld.bu 0x2[sp],r16
ram:00074cc6  st.b r16,0x0[r17]
ram:00074cca  addi 0x6,r29,r15
ram:00074cce  movea 0x2,sp,r13
ram:00074cd2  addi 0x1,r13,r14
ram:00074cd6  ld.bu 0x0[r14],r12
ram:00074cda  st.b r12,0x0[r15]
ram:00074cde  LAB_ram_00074cde: jarl 0x00073590,lp
ram:00074ce2  ld.w 0x2c4[r10],r13
ram:00074ce6  ld.w 0x64[r13],r12
ram:00074cea  addi 0x30,r12,r12
ram:00074cee  ld.h 0x0[r12],r10
ram:00074cf2  mov r10,r11
ram:00074cf4  add r13,r11
ram:00074cf6  mov r11,r6
ram:00074cf8  mov r29,r8
ram:00074cfa  mov 0xb,r7
ram:00074cfc  ld.w 0x4[r12],r17
ram:00074d00  mov 0x74d08,lp
ram:00074d06  jmp [r17]
ram:00074d08  LAB_ram_00074d08: ld.w 0x8[sp],lp
ram:00074d0c  ld.w 0x4[sp],r29
ram:00074d10  add 0xc,sp
ram:00074d12  jmp [lp]
*/
