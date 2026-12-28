// FUN_ram_00057456 @ ram:00057456  (100 bytes)

void FUN_ram_00057456(int param_1)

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
ram:00057456  add -0xc,sp
ram:00057458  st.w lp,0x8[sp]
ram:0005745c  st.w r28,0x4[sp]
ram:00057460  st.w r29,0x0[sp]
ram:00057464  mov r6,r28
ram:00057466  mov 0x0,r29
ram:00057468  br 0x0005749e
ram:0005746a  LAB_ram_0005746a: mov r29,r13
ram:0005746c  shl 0x2,r13
ram:0005746e  mov r13,r16
ram:00057470  add r28,r16
ram:00057472  ld.w 0x30[r16],r11
ram:00057476  movea 0x30,r28,r15
ram:0005747a  mov r15,r12
ram:0005747c  add r12,r13
ram:0005747e  ld.w 0x2c[r11],r11
ram:00057482  ld.w 0x0[r13],r6
ram:00057486  ld.h 0x28[r11],r10
ram:0005748a  ld.w 0x2c[r11],r16
ram:0005748e  mov 0x5749a,lp
ram:00057494  mov r10,r17
ram:00057496  add r17,r6
ram:00057498  jmp [r16]
ram:0005749a  add 0x1,r29
ram:0005749c  sxh r29
ram:0005749e  LAB_ram_0005749e: ld.hu 0x64[r28],r14
ram:000574a2  cmp r14,r29
ram:000574a4  blt 0x0005746a
ram:000574a6  st.h r0,0x64[r28]
ram:000574aa  ld.w 0x4[sp],r28
ram:000574ae  ld.w 0x0[sp],r29
ram:000574b2  ld.w 0x8[sp],lp
ram:000574b6  add 0xc,sp
ram:000574b8  jmp [lp]
*/
