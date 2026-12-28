// FUN_ram_0005ded2 @ ram:0005ded2  (100 bytes)

void FUN_ram_0005ded2(int param_1)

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
ram:0005ded2  add -0xc,sp
ram:0005ded4  st.w lp,0x8[sp]
ram:0005ded8  st.w r28,0x4[sp]
ram:0005dedc  st.w r29,0x0[sp]
ram:0005dee0  mov r6,r28
ram:0005dee2  mov 0x0,r29
ram:0005dee4  br 0x0005df1a
ram:0005dee6  LAB_ram_0005dee6: mov r29,r13
ram:0005dee8  shl 0x2,r13
ram:0005deea  mov r13,r16
ram:0005deec  add r28,r16
ram:0005deee  ld.w 0x30[r16],r11
ram:0005def2  movea 0x30,r28,r15
ram:0005def6  mov r15,r12
ram:0005def8  add r12,r13
ram:0005defa  ld.w 0x2c[r11],r11
ram:0005defe  ld.w 0x0[r13],r6
ram:0005df02  ld.h 0x28[r11],r10
ram:0005df06  ld.w 0x2c[r11],r16
ram:0005df0a  mov 0x5df16,lp
ram:0005df10  mov r10,r17
ram:0005df12  add r17,r6
ram:0005df14  jmp [r16]
ram:0005df16  add 0x1,r29
ram:0005df18  sxh r29
ram:0005df1a  LAB_ram_0005df1a: ld.hu 0x64[r28],r14
ram:0005df1e  cmp r14,r29
ram:0005df20  blt 0x0005dee6
ram:0005df22  st.h r0,0x64[r28]
ram:0005df26  ld.w 0x4[sp],r28
ram:0005df2a  ld.w 0x0[sp],r29
ram:0005df2e  ld.w 0x8[sp],lp
ram:0005df32  add 0xc,sp
ram:0005df34  jmp [lp]
*/
