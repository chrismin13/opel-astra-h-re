// CFuBase_ReleaseDisplay @ ram:0008ebda  (126 bytes)

/* Kind 4: takes a standing request back */

void CFuBase_ReleaseDisplay(int param_1,char param_2)

{
  uint uVar1;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  char cStack_10;
  
  memset(&uStack_14,0,8);
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x6a) == param_2) {
      *(undefined1 *)(uVar1 + param_1 + 0x6a) = 0;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  uStack_13 = *(undefined1 *)(param_1 + 0x58);
  uStack_12 = 4;
  cStack_10 = param_2;
  cs_call_subscribers(0x77,&uStack_14,8);
  return;
}


/* ---- disassembly ----
ram:0008ebda  addi -0x14,sp,sp
ram:0008ebde  st.w lp,0x10[sp]
ram:0008ebe2  st.w r28,0xc[sp]
ram:0008ebe6  st.w r29,0x8[sp]
ram:0008ebea  mov r6,r28
ram:0008ebec  mov r7,r29
ram:0008ebee  zxb r29
ram:0008ebf0  movea 0x0,sp,r6
ram:0008ebf4  mov 0x0,r7
ram:0008ebf6  mov 0x8,r8
ram:0008ebf8  jarl 0x000aad42,lp
ram:0008ebfc  mov 0x0,r10
ram:0008ebfe  LAB_ram_0008ebfe: movea 0x6a,r28,r16
ram:0008ec02  mov r10,r17
ram:0008ec04  add r16,r17
ram:0008ec06  ld.bu 0x0[r17],r15
ram:0008ec0a  mov r29,r14
ram:0008ec0c  cmp r14,r15
ram:0008ec0e  bne 0x0008ec1c
ram:0008ec10  movea 0x6a,r28,r12
ram:0008ec14  mov r10,r13
ram:0008ec16  add r12,r13
ram:0008ec18  st.b r0,0x0[r13]
ram:0008ec1c  LAB_ram_0008ec1c: add 0x1,r10
ram:0008ec1e  zxb r10
ram:0008ec20  mov r10,r11
ram:0008ec22  cmp 0x4,r11
ram:0008ec24  bc 0x0008ebfe
ram:0008ec26  ld.bu 0x58[r28],r10
ram:0008ec2a  st.b r10,0x1[sp]
ram:0008ec2e  st.b r29,0x4[sp]
ram:0008ec32  mov 0x4,r17
ram:0008ec34  st.b r17,0x2[sp]
ram:0008ec38  movea 0x0,sp,r7
ram:0008ec3c  movea 0x77,r0,r6
ram:0008ec40  mov 0x8,r8
ram:0008ec42  jarl 0x00039aae,lp
ram:0008ec46  ld.w 0x10[sp],lp
ram:0008ec4a  ld.w 0x8[sp],r29
ram:0008ec4e  ld.w 0xc[sp],r28
ram:0008ec52  addi 0x14,sp,sp
ram:0008ec56  jmp [lp]
*/
