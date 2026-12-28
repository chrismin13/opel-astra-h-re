// CCtrlPanel_DeactivateAll @ ram:0004c9e2  (118 bytes)

/* the opposite, page hidden */

void CCtrlPanel_DeactivateAll(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 0x17d); iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0xfc) + 0x2c);
    (**(code **)(iVar1 + 0x10c))
              (*(int *)(iVar2 * 4 + param_1 + 0xfc) + (int)*(short *)(iVar1 + 0x108));
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:0004c9e2  add -0xc,sp
ram:0004c9e4  st.w lp,0x8[sp]
ram:0004c9e8  st.w r28,0x4[sp]
ram:0004c9ec  st.w r29,0x0[sp]
ram:0004c9f0  mov r6,r29
ram:0004c9f2  mov 0x0,r28
ram:0004c9f4  br 0x0004ca28
ram:0004c9f6  LAB_ram_0004c9f6: mov r28,r13
ram:0004c9f8  shl 0x2,r13
ram:0004c9fa  mov r13,r16
ram:0004c9fc  add r29,r16
ram:0004c9fe  ld.w 0xfc[r16],r11
ram:0004ca02  movea 0xfc,r29,r15
ram:0004ca06  mov r15,r12
ram:0004ca08  add r12,r13
ram:0004ca0a  ld.w 0x2c[r11],r11
ram:0004ca0e  ld.w 0x0[r13],r6
ram:0004ca12  ld.h 0x108[r11],r10
ram:0004ca16  ld.w 0x10c[r11],r16
ram:0004ca1a  mov 0x4ca26,lp
ram:0004ca20  mov r10,r17
ram:0004ca22  add r17,r6
ram:0004ca24  jmp [r16]
ram:0004ca26  add 0x1,r28
ram:0004ca28  LAB_ram_0004ca28: ld.bu 0x17d[r29],r15
ram:0004ca2c  cmp r15,r28
ram:0004ca2e  blt 0x0004c9f6
ram:0004ca30  ld.w 0x2c[r29],r10
ram:0004ca34  ld.h 0x18[r10],r13
ram:0004ca38  ld.w 0x1c[r10],r12
ram:0004ca3c  mov 0x4ca48,lp
ram:0004ca42  mov r13,r6
ram:0004ca44  add r29,r6
ram:0004ca46  jmp [r12]
ram:0004ca48  ld.w 0x4[sp],r28
ram:0004ca4c  ld.w 0x0[sp],r29
ram:0004ca50  ld.w 0x8[sp],lp
ram:0004ca54  add 0xc,sp
ram:0004ca56  jmp [lp]
*/
