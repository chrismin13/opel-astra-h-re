// FUN_ram_0004f20c @ ram:0004f20c  (100 bytes)

void FUN_ram_0004f20c(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0xf8) = 0;
  return;
}


/* ---- disassembly ----
ram:0004f20c  add -0xc,sp
ram:0004f20e  st.w lp,0x8[sp]
ram:0004f212  st.w r28,0x4[sp]
ram:0004f216  st.w r29,0x0[sp]
ram:0004f21a  mov r6,r28
ram:0004f21c  mov 0x0,r29
ram:0004f21e  br 0x0004f254
ram:0004f220  LAB_ram_0004f220: mov r29,r13
ram:0004f222  shl 0x2,r13
ram:0004f224  mov r13,r16
ram:0004f226  add r28,r16
ram:0004f228  ld.w 0x30[r16],r11
ram:0004f22c  movea 0x30,r28,r15
ram:0004f230  mov r15,r12
ram:0004f232  add r12,r13
ram:0004f234  ld.w 0x2c[r11],r11
ram:0004f238  ld.w 0x0[r13],r6
ram:0004f23c  ld.h 0x28[r11],r10
ram:0004f240  ld.w 0x2c[r11],r16
ram:0004f244  mov 0x4f250,lp
ram:0004f24a  mov r10,r17
ram:0004f24c  add r17,r6
ram:0004f24e  jmp [r16]
ram:0004f250  add 0x1,r29
ram:0004f252  sxh r29
ram:0004f254  LAB_ram_0004f254: ld.hu 0xf8[r28],r14
ram:0004f258  cmp r14,r29
ram:0004f25a  blt 0x0004f220
ram:0004f25c  st.h r0,0xf8[r28]
ram:0004f260  ld.w 0x4[sp],r28
ram:0004f264  ld.w 0x0[sp],r29
ram:0004f268  ld.w 0x8[sp],lp
ram:0004f26c  add 0xc,sp
ram:0004f26e  jmp [lp]
*/
