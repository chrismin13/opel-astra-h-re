// CCcBitMonitor_GetSignal @ ram:000844d2  (124 bytes)

/* Active when the getter returns 1 and the frame has not timed out */

undefined4 CCcBitMonitor_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  char cStack_36;
  byte bStack_35;
  undefined1 auStack_34 [40];
  
  uVar1 = 1;
  if (*(int *)(param_1 + 0x20) == 0) {
    sprintf(auStack_34,"assert failed line %d \n ",0x291);
    log_critical(auStack_34);
    uVar1 = 1;
  }
  else {
    (**(code **)(param_1 + 0x20))(&bStack_35,&cStack_36);
    *param_1 = bStack_35;
    if (((*param_1 & 2) == 0) && (cStack_36 == '\x01')) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000844d2  addi -0x38,sp,sp
ram:000844d6  st.w lp,0x34[sp]
ram:000844da  st.w r28,0x30[sp]
ram:000844de  st.w r29,0x2c[sp]
ram:000844e2  mov r6,r29
ram:000844e4  mov 0x1,r28
ram:000844e6  ld.w 0x20[r29],r17
ram:000844ea  cmp r0,r17
ram:000844ec  bne 0x0008450c
ram:000844ee  movea 0x4,sp,r6
ram:000844f2  mov 0xd39ec,r7
ram:000844f8  movea 0x291,r0,r8
ram:000844fc  jarl 0x000b83e2,lp
ram:00084500  movea 0x4,sp,r6
ram:00084504  jarl 0x0002e352,lp
ram:00084508  mov r28,r11
ram:0008450a  br 0x0008453a
ram:0008450c  LAB_ram_0008450c: movea 0x3,sp,r6
ram:00084510  movea 0x2,sp,r7
ram:00084514  ld.w 0x20[r29],r16
ram:00084518  mov 0x84520,lp
ram:0008451e  jmp [r16]
ram:00084520  ld.bu 0x3[sp],r15
ram:00084524  st.b r15,0x0[r29]
ram:00084528  tst1 0x1,0x0[r29]
ram:0008452c  bne 0x00084538
ram:0008452e  ld.bu 0x2[sp],r14
ram:00084532  cmp 0x1,r14
ram:00084534  bne 0x00084538
ram:00084536  mov 0x0,r28
ram:00084538  LAB_ram_00084538: mov r28,r11
ram:0008453a  LAB_ram_0008453a: mov r11,r10
ram:0008453c  ld.w 0x34[sp],lp
ram:00084540  ld.w 0x2c[sp],r29
ram:00084544  ld.w 0x30[sp],r28
ram:00084548  addi 0x38,sp,sp
ram:0008454c  jmp [lp]
*/
