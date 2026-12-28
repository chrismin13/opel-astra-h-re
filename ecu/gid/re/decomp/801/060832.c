// FUN_ram_00060832 @ ram:00060832  (100 bytes)

void FUN_ram_00060832(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 100) = 0;
  return;
}


/* ---- disassembly ----
ram:00060832  add -0xc,sp
ram:00060834  st.w lp,0x8[sp]
ram:00060838  st.w r28,0x4[sp]
ram:0006083c  st.w r29,0x0[sp]
ram:00060840  mov r6,r28
ram:00060842  mov 0x0,r29
ram:00060844  br 0x0006087a
ram:00060846  LAB_ram_00060846: mov r29,r13
ram:00060848  shl 0x2,r13
ram:0006084a  mov r13,r16
ram:0006084c  add r28,r16
ram:0006084e  ld.w 0x30[r16],r11
ram:00060852  movea 0x30,r28,r15
ram:00060856  mov r15,r12
ram:00060858  add r12,r13
ram:0006085a  ld.w 0x2c[r11],r11
ram:0006085e  ld.w 0x0[r13],r6
ram:00060862  ld.h 0x28[r11],r10
ram:00060866  ld.w 0x2c[r11],r16
ram:0006086a  mov 0x60876,lp
ram:00060870  mov r10,r17
ram:00060872  add r17,r6
ram:00060874  jmp [r16]
ram:00060876  add 0x1,r29
ram:00060878  sxh r29
ram:0006087a  LAB_ram_0006087a: ld.hu 0x64[r28],r14
ram:0006087e  cmp r14,r29
ram:00060880  blt 0x00060846
ram:00060882  st.h r0,0x64[r28]
ram:00060886  ld.w 0x4[sp],r28
ram:0006088a  ld.w 0x0[sp],r29
ram:0006088e  ld.w 0x8[sp],lp
ram:00060892  add 0xc,sp
ram:00060894  jmp [lp]
*/
