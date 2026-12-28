// CidBrightness_Calc @ ram:00046620  (72 bytes)

/* value / 255 x 1000 + offset, limited to 0..1000 */

void CidBrightness_Calc(byte *param_1)

{
  int iVar1;
  
  iVar1 = (int)(char)param_1[1];
  if (iVar1 < -1000) {
    iVar1 = -1000;
  }
  else if (1000 < iVar1) {
    iVar1 = 1000;
  }
  iVar1 = iVar1 + ((uint)*param_1 * 1000) / 0xff;
  if (iVar1 < 0x3e9) {
    if (iVar1 < 0) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = 1000;
  }
  *(short *)(param_1 + 2) = (short)iVar1;
  return;
}


/* ---- disassembly ----
ram:00046620  ld.b 0x1[r6],r10
ram:00046624  addi 0x3e8,r10,r0
ram:00046628  bge 0x00046630
ram:0004662a  movea -0x3e8,r0,r10
ram:0004662e  br 0x0004663a
ram:00046630  LAB_ram_00046630: addi -0x3e8,r10,r0
ram:00046634  ble 0x0004663a
ram:00046636  movea 0x3e8,r0,r10
ram:0004663a  LAB_ram_0004663a: ld.bu 0x0[r6],r16
ram:0004663e  mulhi 0x3e8,r16,r17
ram:00046642  movea 0xff,r0,r14
ram:00046646  mov r17,r15
ram:00046648  divh r14,r15
ram:0004664a  add r15,r10
ram:0004664c  addi -0x3e8,r10,r0
ram:00046650  ble 0x00046658
ram:00046652  movea 0x3e8,r0,r10
ram:00046656  br 0x0004665e
ram:00046658  LAB_ram_00046658: cmp r0,r10
ram:0004665a  bge 0x0004665e
ram:0004665c  mov 0x0,r10
ram:0004665e  LAB_ram_0004665e: mov r10,r13
ram:00046660  zxh r13
ram:00046662  st.h r13,0x2[r6]
ram:00046666  jmp [lp]
*/
