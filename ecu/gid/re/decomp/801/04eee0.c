// FUN_ram_0004eee0 @ ram:0004eee0  (118 bytes)

void FUN_ram_0004eee0(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(param_1 + 0x17d); iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0xfc) + 0x2c);
    (**(code **)(iVar1 + 0x104))
              (*(int *)(iVar2 * 4 + param_1 + 0xfc) + (int)*(short *)(iVar1 + 0x100));
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  return;
}


/* ---- disassembly ----
ram:0004eee0  add -0xc,sp
ram:0004eee2  st.w lp,0x8[sp]
ram:0004eee6  st.w r28,0x4[sp]
ram:0004eeea  st.w r29,0x0[sp]
ram:0004eeee  mov r6,r29
ram:0004eef0  mov 0x0,r28
ram:0004eef2  br 0x0004ef26
ram:0004eef4  LAB_ram_0004eef4: mov r28,r13
ram:0004eef6  shl 0x2,r13
ram:0004eef8  mov r13,r16
ram:0004eefa  add r29,r16
ram:0004eefc  ld.w 0xfc[r16],r11
ram:0004ef00  movea 0xfc,r29,r15
ram:0004ef04  mov r15,r12
ram:0004ef06  add r12,r13
ram:0004ef08  ld.w 0x2c[r11],r11
ram:0004ef0c  ld.w 0x0[r13],r6
ram:0004ef10  ld.h 0x100[r11],r10
ram:0004ef14  ld.w 0x104[r11],r16
ram:0004ef18  mov 0x4ef24,lp
ram:0004ef1e  mov r10,r17
ram:0004ef20  add r17,r6
ram:0004ef22  jmp [r16]
ram:0004ef24  add 0x1,r28
ram:0004ef26  LAB_ram_0004ef26: ld.bu 0x17d[r29],r15
ram:0004ef2a  cmp r15,r28
ram:0004ef2c  blt 0x0004eef4
ram:0004ef2e  ld.w 0x2c[r29],r10
ram:0004ef32  ld.h 0x10[r10],r13
ram:0004ef36  ld.w 0x14[r10],r12
ram:0004ef3a  mov 0x4ef46,lp
ram:0004ef40  mov r13,r6
ram:0004ef42  add r29,r6
ram:0004ef44  jmp [r12]
ram:0004ef46  ld.w 0x4[sp],r28
ram:0004ef4a  ld.w 0x0[sp],r29
ram:0004ef4e  ld.w 0x8[sp],lp
ram:0004ef52  add 0xc,sp
ram:0004ef54  jmp [lp]
*/
