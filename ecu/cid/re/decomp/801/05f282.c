// CMenuItem_RemoveAllChildren @ ram:0005f282  (100 bytes)

/* method RemoveAllChildren of the class */

void CMenuItem_RemoveAllChildren(int param_1)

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
ram:0005f282  add -0xc,sp
ram:0005f284  st.w lp,0x8[sp]
ram:0005f288  st.w r28,0x4[sp]
ram:0005f28c  st.w r29,0x0[sp]
ram:0005f290  mov r6,r28
ram:0005f292  mov 0x0,r29
ram:0005f294  br 0x0005f2ca
ram:0005f296  LAB_ram_0005f296: mov r29,r13
ram:0005f298  shl 0x2,r13
ram:0005f29a  mov r13,r16
ram:0005f29c  add r28,r16
ram:0005f29e  ld.w 0x30[r16],r11
ram:0005f2a2  movea 0x30,r28,r15
ram:0005f2a6  mov r15,r12
ram:0005f2a8  add r12,r13
ram:0005f2aa  ld.w 0x2c[r11],r11
ram:0005f2ae  ld.w 0x0[r13],r6
ram:0005f2b2  ld.h 0x28[r11],r10
ram:0005f2b6  ld.w 0x2c[r11],r16
ram:0005f2ba  mov 0x5f2c6,lp
ram:0005f2c0  mov r10,r17
ram:0005f2c2  add r17,r6
ram:0005f2c4  jmp [r16]
ram:0005f2c6  add 0x1,r29
ram:0005f2c8  sxh r29
ram:0005f2ca  LAB_ram_0005f2ca: ld.hu 0x64[r28],r14
ram:0005f2ce  cmp r14,r29
ram:0005f2d0  blt 0x0005f296
ram:0005f2d2  st.h r0,0x64[r28]
ram:0005f2d6  ld.w 0x4[sp],r28
ram:0005f2da  ld.w 0x0[sp],r29
ram:0005f2de  ld.w 0x8[sp],lp
ram:0005f2e2  add 0xc,sp
ram:0005f2e4  jmp [lp]
*/
