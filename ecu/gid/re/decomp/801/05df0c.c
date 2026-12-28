// FUN_ram_0005df0c @ ram:0005df0c  (100 bytes)

void FUN_ram_0005df0c(int param_1)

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
ram:0005df0c  add -0xc,sp
ram:0005df0e  st.w lp,0x8[sp]
ram:0005df12  st.w r28,0x4[sp]
ram:0005df16  st.w r29,0x0[sp]
ram:0005df1a  mov r6,r28
ram:0005df1c  mov 0x0,r29
ram:0005df1e  br 0x0005df54
ram:0005df20  LAB_ram_0005df20: mov r29,r13
ram:0005df22  shl 0x2,r13
ram:0005df24  mov r13,r16
ram:0005df26  add r28,r16
ram:0005df28  ld.w 0x30[r16],r11
ram:0005df2c  movea 0x30,r28,r15
ram:0005df30  mov r15,r12
ram:0005df32  add r12,r13
ram:0005df34  ld.w 0x2c[r11],r11
ram:0005df38  ld.w 0x0[r13],r6
ram:0005df3c  ld.h 0x28[r11],r10
ram:0005df40  ld.w 0x2c[r11],r16
ram:0005df44  mov 0x5df50,lp
ram:0005df4a  mov r10,r17
ram:0005df4c  add r17,r6
ram:0005df4e  jmp [r16]
ram:0005df50  add 0x1,r29
ram:0005df52  sxh r29
ram:0005df54  LAB_ram_0005df54: ld.hu 0x64[r28],r14
ram:0005df58  cmp r14,r29
ram:0005df5a  blt 0x0005df20
ram:0005df5c  st.h r0,0x64[r28]
ram:0005df60  ld.w 0x4[sp],r28
ram:0005df64  ld.w 0x0[sp],r29
ram:0005df68  ld.w 0x8[sp],lp
ram:0005df6c  add 0xc,sp
ram:0005df6e  jmp [lp]
*/
