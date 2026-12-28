// FUN_ram_0004ef56 @ ram:0004ef56  (118 bytes)

void FUN_ram_0004ef56(int param_1)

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
ram:0004ef56  add -0xc,sp
ram:0004ef58  st.w lp,0x8[sp]
ram:0004ef5c  st.w r28,0x4[sp]
ram:0004ef60  st.w r29,0x0[sp]
ram:0004ef64  mov r6,r29
ram:0004ef66  mov 0x0,r28
ram:0004ef68  br 0x0004ef9c
ram:0004ef6a  LAB_ram_0004ef6a: mov r28,r13
ram:0004ef6c  shl 0x2,r13
ram:0004ef6e  mov r13,r16
ram:0004ef70  add r29,r16
ram:0004ef72  ld.w 0xfc[r16],r11
ram:0004ef76  movea 0xfc,r29,r15
ram:0004ef7a  mov r15,r12
ram:0004ef7c  add r12,r13
ram:0004ef7e  ld.w 0x2c[r11],r11
ram:0004ef82  ld.w 0x0[r13],r6
ram:0004ef86  ld.h 0x108[r11],r10
ram:0004ef8a  ld.w 0x10c[r11],r16
ram:0004ef8e  mov 0x4ef9a,lp
ram:0004ef94  mov r10,r17
ram:0004ef96  add r17,r6
ram:0004ef98  jmp [r16]
ram:0004ef9a  add 0x1,r28
ram:0004ef9c  LAB_ram_0004ef9c: ld.bu 0x17d[r29],r15
ram:0004efa0  cmp r15,r28
ram:0004efa2  blt 0x0004ef6a
ram:0004efa4  ld.w 0x2c[r29],r10
ram:0004efa8  ld.h 0x18[r10],r13
ram:0004efac  ld.w 0x1c[r10],r12
ram:0004efb0  mov 0x4efbc,lp
ram:0004efb6  mov r13,r6
ram:0004efb8  add r29,r6
ram:0004efba  jmp [r12]
ram:0004efbc  ld.w 0x4[sp],r28
ram:0004efc0  ld.w 0x0[sp],r29
ram:0004efc4  ld.w 0x8[sp],lp
ram:0004efc8  add 0xc,sp
ram:0004efca  jmp [lp]
*/
