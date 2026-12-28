// FUN_ram_0004ef34 @ ram:0004ef34  (118 bytes)

void FUN_ram_0004ef34(int param_1)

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
ram:0004ef34  add -0xc,sp
ram:0004ef36  st.w lp,0x8[sp]
ram:0004ef3a  st.w r28,0x4[sp]
ram:0004ef3e  st.w r29,0x0[sp]
ram:0004ef42  mov r6,r29
ram:0004ef44  mov 0x0,r28
ram:0004ef46  br 0x0004ef7a
ram:0004ef48  LAB_ram_0004ef48: mov r28,r13
ram:0004ef4a  shl 0x2,r13
ram:0004ef4c  mov r13,r16
ram:0004ef4e  add r29,r16
ram:0004ef50  ld.w 0xfc[r16],r11
ram:0004ef54  movea 0xfc,r29,r15
ram:0004ef58  mov r15,r12
ram:0004ef5a  add r12,r13
ram:0004ef5c  ld.w 0x2c[r11],r11
ram:0004ef60  ld.w 0x0[r13],r6
ram:0004ef64  ld.h 0x108[r11],r10
ram:0004ef68  ld.w 0x10c[r11],r16
ram:0004ef6c  mov 0x4ef78,lp
ram:0004ef72  mov r10,r17
ram:0004ef74  add r17,r6
ram:0004ef76  jmp [r16]
ram:0004ef78  add 0x1,r28
ram:0004ef7a  LAB_ram_0004ef7a: ld.bu 0x17d[r29],r15
ram:0004ef7e  cmp r15,r28
ram:0004ef80  blt 0x0004ef48
ram:0004ef82  ld.w 0x2c[r29],r10
ram:0004ef86  ld.h 0x18[r10],r13
ram:0004ef8a  ld.w 0x1c[r10],r12
ram:0004ef8e  mov 0x4ef9a,lp
ram:0004ef94  mov r13,r6
ram:0004ef96  add r29,r6
ram:0004ef98  jmp [r12]
ram:0004ef9a  ld.w 0x4[sp],r28
ram:0004ef9e  ld.w 0x0[sp],r29
ram:0004efa2  ld.w 0x8[sp],lp
ram:0004efa6  add 0xc,sp
ram:0004efa8  jmp [lp]
*/
