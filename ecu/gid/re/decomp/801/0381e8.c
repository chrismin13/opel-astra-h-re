// FUN_ram_000381e8 @ ram:000381e8  (132 bytes)

int FUN_ram_000381e8(ushort *param_1,short *param_2)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)param_1[1] -
          (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f));
  uVar4 = (uint)*param_1 -
          (((int)(uint)*param_1 >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f));
  uVar2 = uVar4 & 0xffff;
  sVar1 = (short)uVar4;
  if ((uVar3 & 0xffff) < uVar2) {
    *param_2 = param_1[2] - sVar1;
  }
  else {
    *param_2 = (short)uVar3 - sVar1;
  }
  return uVar2 + *(int *)(param_1 + 4);
}


/* ---- disassembly ----
ram:000381e8  ld.hu 0x2[r6],r17
ram:000381ec  ld.hu 0x2[r6],r16
ram:000381f0  ld.bu 0xe[r6],r15
ram:000381f4  mov r16,r14
ram:000381f6  sar r15,r14
ram:000381fa  ld.bu 0xe[r6],r13
ram:000381fe  mov r14,r12
ram:00038200  shl r13,r12
ram:00038204  mov r17,r11
ram:00038206  sub r12,r11
ram:00038208  mov r11,r10
ram:0003820a  zxh r10
ram:0003820c  mov r10,r8
ram:0003820e  ld.hu 0x0[r6],r17
ram:00038212  ld.hu 0x0[r6],r16
ram:00038216  ld.bu 0xe[r6],r15
ram:0003821a  mov r16,r14
ram:0003821c  sar r15,r14
ram:00038220  ld.bu 0xe[r6],r13
ram:00038224  mov r14,r12
ram:00038226  shl r13,r12
ram:0003822a  mov r17,r11
ram:0003822c  sub r12,r11
ram:0003822e  mov r11,r10
ram:00038230  zxh r10
ram:00038232  mov r10,r9
ram:00038234  mov r8,r17
ram:00038236  mov r9,r16
ram:00038238  cmp r16,r17
ram:0003823a  bc 0x0003824e
ram:0003823c  mov r8,r15
ram:0003823e  mov r9,r14
ram:00038240  mov r15,r13
ram:00038242  sub r14,r13
ram:00038244  mov r13,r12
ram:00038246  zxh r12
ram:00038248  st.h r12,0x0[r7]
ram:0003824c  br 0x00038260
ram:0003824e  LAB_ram_0003824e: ld.hu 0x4[r6],r11
ram:00038252  mov r9,r10
ram:00038254  mov r11,r17
ram:00038256  sub r10,r17
ram:00038258  mov r17,r16
ram:0003825a  zxh r16
ram:0003825c  st.h r16,0x0[r7]
ram:00038260  LAB_ram_00038260: ld.w 0x8[r6],r15
ram:00038264  mov r9,r11
ram:00038266  add r15,r11
ram:00038268  mov r11,r10
ram:0003826a  jmp [lp]
*/
