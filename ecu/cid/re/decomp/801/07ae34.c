// CCounterFuel_Scale @ ram:0007ae34  (116 bytes)

/* Count * 10000 / 128 * 10 / 256 = fuel in 10 uL (one count = 1/32768 l = 30.5 uL), remainders kept
    */

uint CCounterFuel_Scale(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  
  if (param_3 == '\0') {
    uVar2 = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 >> 7;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 & 0x7f;
    uVar1 = *(int *)(param_1 + 0x18) + uVar2 * 10 >> 8;
    *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + uVar2 * 10 & 0xff;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007ae34  zxh r7
ram:0007ae36  zxb r8
ram:0007ae38  mov r8,r17
ram:0007ae3a  cmp r0,r17
ram:0007ae3c  bne 0x0007ae98
ram:0007ae3e  movea 0x2710,r0,r14
ram:0007ae42  mov r14,r15
ram:0007ae44  mulu r7,r15,r0
ram:0007ae48  mov r15,r16
ram:0007ae4a  ld.w 0x14[r6],r13
ram:0007ae4e  add r16,r13
ram:0007ae50  mov r13,r14
ram:0007ae52  shr 0x7,r14
ram:0007ae54  movea 0x2710,r0,r10
ram:0007ae58  mov r10,r11
ram:0007ae5a  mulu r7,r11,r0
ram:0007ae5e  mov r11,r12
ram:0007ae60  ld.w 0x14[r6],r17
ram:0007ae64  add r12,r17
ram:0007ae66  andi 0x7f,r17,r16
ram:0007ae6a  st.w r16,0x14[r6]
ram:0007ae6e  mov r14,r13
ram:0007ae70  mulu 0xa,r13,r0
ram:0007ae74  mov r13,r15
ram:0007ae76  ld.w 0x18[r6],r12
ram:0007ae7a  add r15,r12
ram:0007ae7c  mov r12,r10
ram:0007ae7e  shr 0x8,r10
ram:0007ae80  mov r14,r17
ram:0007ae82  mulu 0xa,r17,r0
ram:0007ae86  mov r17,r11
ram:0007ae88  ld.w 0x18[r6],r16
ram:0007ae8c  add r11,r16
ram:0007ae8e  andi 0xff,r16,r15
ram:0007ae92  st.w r15,0x18[r6]
ram:0007ae96  br 0x0007aea2
ram:0007ae98  LAB_ram_0007ae98: mov 0x0,r10
ram:0007ae9a  st.w r0,0x14[r6]
ram:0007ae9e  st.w r0,0x18[r6]
ram:0007aea2  LAB_ram_0007aea2: mov r10,r11
ram:0007aea4  mov r11,r10
ram:0007aea6  jmp [lp]
*/
