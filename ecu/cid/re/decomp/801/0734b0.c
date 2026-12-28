// dpid_0B @ ram:000734b0  (150 bytes)

/* EEPROM 0x14/0x15 in b5/b6, rest from the outside temperature object */

void dpid_0B(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_a;
  undefined1 local_9;
  
  if (param_1 != 0) {
    memset(param_1,0,7);
    iVar1 = eeprom_read(0x14,&uStack_a,2);
    if (iVar1 == 0) {
      log_begin(0xf,1);
      log_printf("EEPROM read failed for DPID 0C\n");
    }
    else {
      *(undefined1 *)(param_1 + 5) = uStack_a;
      *(undefined1 *)(param_1 + 6) = local_9;
    }
    iVar1 = FuBC_get();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x2c4) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x2c4),0xb,param_1)
    ;
  }
  return;
}


/* ---- disassembly ----
ram:000734b0  add -0xc,sp
ram:000734b2  st.w lp,0x8[sp]
ram:000734b6  st.w r29,0x4[sp]
ram:000734ba  mov r6,r29
ram:000734bc  cmp r0,r29
ram:000734be  be 0x0007353a
ram:000734c0  mov r29,r6
ram:000734c2  mov 0x0,r7
ram:000734c4  mov 0x7,r8
ram:000734c6  jarl 0x000aad42,lp
ram:000734ca  movea 0x14,r0,r6
ram:000734ce  movea 0x2,sp,r7
ram:000734d2  mov 0x2,r8
ram:000734d4  jarl 0x000694b0,lp
ram:000734d8  cmp r0,r10
ram:000734da  bne 0x000734f0
ram:000734dc  mov 0xf,r6
ram:000734de  mov 0x1,r7
ram:000734e0  jarl 0x0002e1e8,lp
ram:000734e4  mov 0xd02a0,r6
ram:000734ea  jarl 0x0002e230,lp
ram:000734ee  br 0x00073510
ram:000734f0  LAB_ram_000734f0: addi 0x5,r29,r17
ram:000734f4  ld.bu 0x2[sp],r16
ram:000734f8  st.b r16,0x0[r17]
ram:000734fc  addi 0x6,r29,r15
ram:00073500  movea 0x2,sp,r13
ram:00073504  addi 0x1,r13,r14
ram:00073508  ld.bu 0x0[r14],r12
ram:0007350c  st.b r12,0x0[r15]
ram:00073510  LAB_ram_00073510: jarl 0x00071dc2,lp
ram:00073514  ld.w 0x2c4[r10],r13
ram:00073518  ld.w 0x64[r13],r12
ram:0007351c  addi 0x30,r12,r12
ram:00073520  ld.h 0x0[r12],r10
ram:00073524  mov r10,r11
ram:00073526  add r13,r11
ram:00073528  mov r11,r6
ram:0007352a  mov r29,r8
ram:0007352c  mov 0xb,r7
ram:0007352e  ld.w 0x4[r12],r17
ram:00073532  mov 0x7353a,lp
ram:00073538  jmp [r17]
ram:0007353a  LAB_ram_0007353a: ld.w 0x8[sp],lp
ram:0007353e  ld.w 0x4[sp],r29
ram:00073542  add 0xc,sp
ram:00073544  jmp [lp]
*/
