// dpid_0B @ ram:00074906  (150 bytes)

/* DPID 0B builder */

void dpid_0B(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_a;
  undefined1 local_9;
  
  if (param_1 != 0) {
    FUN_ram_000abd58(param_1,0,7);
    iVar1 = eeprom_read(0x14,&uStack_a,2);
    if (iVar1 == 0) {
      FUN_ram_0002ed1a(0xf,1);
      log_printf("EEPROM read failed for DPID 0C\n");
    }
    else {
      *(undefined1 *)(param_1 + 5) = uStack_a;
      *(undefined1 *)(param_1 + 6) = local_9;
    }
    iVar1 = FUN_ram_000732d2();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x1a0) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x1a0),0xb,param_1)
    ;
  }
  return;
}


/* ---- disassembly ----
ram:00074906  add -0xc,sp
ram:00074908  st.w lp,0x8[sp]
ram:0007490c  st.w r29,0x4[sp]
ram:00074910  mov r6,r29
ram:00074912  cmp r0,r29
ram:00074914  be 0x00074990
ram:00074916  mov r29,r6
ram:00074918  mov 0x0,r7
ram:0007491a  mov 0x7,r8
ram:0007491c  jarl 0x000abd58,lp
ram:00074920  movea 0x14,r0,r6
ram:00074924  movea 0x2,sp,r7
ram:00074928  mov 0x2,r8
ram:0007492a  jarl 0x0006aa30,lp
ram:0007492e  cmp r0,r10
ram:00074930  bne 0x00074946
ram:00074932  mov 0xf,r6
ram:00074934  mov 0x1,r7
ram:00074936  jarl 0x0002ed1a,lp
ram:0007493a  mov 0xd38d4,r6
ram:00074940  jarl 0x0002ed62,lp
ram:00074944  br 0x00074966
ram:00074946  LAB_ram_00074946: addi 0x5,r29,r17
ram:0007494a  ld.bu 0x2[sp],r16
ram:0007494e  st.b r16,0x0[r17]
ram:00074952  addi 0x6,r29,r15
ram:00074956  movea 0x2,sp,r13
ram:0007495a  addi 0x1,r13,r14
ram:0007495e  ld.bu 0x0[r14],r12
ram:00074962  st.b r12,0x0[r15]
ram:00074966  LAB_ram_00074966: jarl 0x000732d2,lp
ram:0007496a  ld.w 0x1a0[r10],r13
ram:0007496e  ld.w 0x64[r13],r12
ram:00074972  addi 0x30,r12,r12
ram:00074976  ld.h 0x0[r12],r10
ram:0007497a  mov r10,r11
ram:0007497c  add r13,r11
ram:0007497e  mov r11,r6
ram:00074980  mov r29,r8
ram:00074982  mov 0xb,r7
ram:00074984  ld.w 0x4[r12],r17
ram:00074988  mov 0x74990,lp
ram:0007498e  jmp [r17]
ram:00074990  LAB_ram_00074990: ld.w 0x8[sp],lp
ram:00074994  ld.w 0x4[sp],r29
ram:00074998  add 0xc,sp
ram:0007499a  jmp [lp]
*/
