// CRange_ConsumptionInputsOk @ ram:000813d8  (128 bytes)

/* Fuel counter and instantaneous consumption valid */

undefined4 CRange_ConsumptionInputsOk(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x4d0) + 0x14))
                    ((int)*(short *)(*(int *)(param_1 + 0x4d0) + 0x10) + param_1 + 0x4cc);
  if (iVar1 != 0) {
    uVar2 = FuBC_get();
    iVar1 = FuBC_GetInstConsumption(uVar2);
    iVar1 = (**(code **)(*(int *)(iVar1 + 100) + 0x74))
                      (*(short *)(*(int *)(iVar1 + 100) + 0x70) + iVar1);
    if (iVar1 != 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000813d8  add -0x8,sp
ram:000813da  st.w lp,0x4[sp]
ram:000813de  st.w r29,0x0[sp]
ram:000813e2  mov r6,r11
ram:000813e4  mov 0x0,r29
ram:000813e6  ld.w 0x4d0[r11],r10
ram:000813ea  addi 0x10,r10,r10
ram:000813ee  ld.h 0x0[r10],r16
ram:000813f2  movea 0x4cc,r11,r15
ram:000813f6  mov r16,r17
ram:000813f8  add r15,r17
ram:000813fa  mov r17,r6
ram:000813fc  ld.w 0x4[r10],r14
ram:00081400  mov 0x81408,lp
ram:00081406  jmp [r14]
ram:00081408  mov r10,r11
ram:0008140a  cmp r0,r11
ram:0008140c  be 0x00081440
ram:0008140e  jarl 0x00071dc2,lp
ram:00081412  mov r10,r6
ram:00081414  jarl 0x00073420,lp
ram:00081418  mov r10,r11
ram:0008141a  ld.w 0x64[r11],r10
ram:0008141e  addi 0x70,r10,r10
ram:00081422  ld.h 0x0[r10],r12
ram:00081426  mov r12,r13
ram:00081428  add r11,r13
ram:0008142a  mov r13,r6
ram:0008142c  ld.w 0x4[r10],r11
ram:00081430  mov 0x81438,lp
ram:00081436  jmp [r11]
ram:00081438  mov r10,r11
ram:0008143a  cmp r0,r11
ram:0008143c  be 0x00081440
ram:0008143e  mov 0x1,r29
ram:00081440  LAB_ram_00081440: mov r29,r10
ram:00081442  zxb r10
ram:00081444  mov r10,r17
ram:00081446  mov r17,r11
ram:00081448  zxb r11
ram:0008144a  mov r11,r10
ram:0008144c  ld.w 0x4[sp],lp
ram:00081450  ld.w 0x0[sp],r29
ram:00081454  add 0x8,sp
ram:00081456  jmp [lp]
*/
