// CCtrlPanel_DeactivateAll @ ram:0004caec  (118 bytes)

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
ram:0004caec  add -0xc,sp
ram:0004caee  st.w lp,0x8[sp]
ram:0004caf2  st.w r28,0x4[sp]
ram:0004caf6  st.w r29,0x0[sp]
ram:0004cafa  mov r6,r29
ram:0004cafc  mov 0x0,r28
ram:0004cafe  br 0x0004cb32
ram:0004cb00  LAB_ram_0004cb00: mov r28,r13
ram:0004cb02  shl 0x2,r13
ram:0004cb04  mov r13,r16
ram:0004cb06  add r29,r16
ram:0004cb08  ld.w 0xfc[r16],r11
ram:0004cb0c  movea 0xfc,r29,r15
ram:0004cb10  mov r15,r12
ram:0004cb12  add r12,r13
ram:0004cb14  ld.w 0x2c[r11],r11
ram:0004cb18  ld.w 0x0[r13],r6
ram:0004cb1c  ld.h 0x108[r11],r10
ram:0004cb20  ld.w 0x10c[r11],r16
ram:0004cb24  mov 0x4cb30,lp
ram:0004cb2a  mov r10,r17
ram:0004cb2c  add r17,r6
ram:0004cb2e  jmp [r16]
ram:0004cb30  add 0x1,r28
ram:0004cb32  LAB_ram_0004cb32: ld.bu 0x17d[r29],r15
ram:0004cb36  cmp r15,r28
ram:0004cb38  blt 0x0004cb00
ram:0004cb3a  ld.w 0x2c[r29],r10
ram:0004cb3e  ld.h 0x18[r10],r13
ram:0004cb42  ld.w 0x1c[r10],r12
ram:0004cb46  mov 0x4cb52,lp
ram:0004cb4c  mov r13,r6
ram:0004cb4e  add r29,r6
ram:0004cb50  jmp [r12]
ram:0004cb52  ld.w 0x4[sp],r28
ram:0004cb56  ld.w 0x0[sp],r29
ram:0004cb5a  ld.w 0x8[sp],lp
ram:0004cb5e  add 0xc,sp
ram:0004cb60  jmp [lp]
*/
