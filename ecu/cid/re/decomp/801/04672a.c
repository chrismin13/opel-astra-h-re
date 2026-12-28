// CidBrightness_Calc @ ram:0004672a  (72 bytes)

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
ram:0004672a  ld.b 0x1[r6],r10
ram:0004672e  addi 0x3e8,r10,r0
ram:00046732  bge 0x0004673a
ram:00046734  movea -0x3e8,r0,r10
ram:00046738  br 0x00046744
ram:0004673a  LAB_ram_0004673a: addi -0x3e8,r10,r0
ram:0004673e  ble 0x00046744
ram:00046740  movea 0x3e8,r0,r10
ram:00046744  LAB_ram_00046744: ld.bu 0x0[r6],r16
ram:00046748  mulhi 0x3e8,r16,r17
ram:0004674c  movea 0xff,r0,r14
ram:00046750  mov r17,r15
ram:00046752  divh r14,r15
ram:00046754  add r15,r10
ram:00046756  addi -0x3e8,r10,r0
ram:0004675a  ble 0x00046762
ram:0004675c  movea 0x3e8,r0,r10
ram:00046760  br 0x00046768
ram:00046762  LAB_ram_00046762: cmp r0,r10
ram:00046764  bge 0x00046768
ram:00046766  mov 0x0,r10
ram:00046768  LAB_ram_00046768: mov r10,r13
ram:0004676a  zxh r13
ram:0004676c  st.h r13,0x2[r6]
ram:00046770  jmp [lp]
*/
