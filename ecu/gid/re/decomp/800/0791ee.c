// FUN_ram_000791ee @ ram:000791ee  (118 bytes)

bool FUN_ram_000791ee(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  
  if (*(char *)(param_1 + 0xa4) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  uVar2 = FUN_ram_00075942(param_1,2,uVar1);
  bVar3 = uVar2 <= -*(int *)(param_1 + 0xd4) - 1U;
  if (bVar3) {
    *(uint *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + uVar2;
  }
  else {
    *(uint *)(param_1 + 0xd4) = uVar2 + (*(uint *)(param_1 + 0xd4) >> 1);
  }
  *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  return !bVar3;
}


/* ---- disassembly ----
ram:000791ee  add -0x8,sp
ram:000791f0  st.w lp,0x4[sp]
ram:000791f4  st.w r29,0x0[sp]
ram:000791f8  mov r6,r29
ram:000791fa  mov 0x0,r11
ram:000791fc  ld.bu 0xa4[r29],r17
ram:00079200  cmp r0,r17
ram:00079202  be 0x00079208
ram:00079204  mov 0x2,r10
ram:00079206  br 0x0007920a
ram:00079208  LAB_ram_00079208: mov 0x0,r10
ram:0007920a  LAB_ram_0007920a: mov r29,r6
ram:0007920c  mov r10,r8
ram:0007920e  mov 0x2,r7
ram:00079210  jarl 0x00075942,lp
ram:00079214  mov r10,r11
ram:00079216  mov 0x0,r12
ram:00079218  mov -0x1,r15
ram:0007921a  ld.w 0xd4[r29],r14
ram:0007921e  mov r15,r16
ram:00079220  sub r14,r16
ram:00079222  cmp r11,r16
ram:00079224  bnc 0x00079238
ram:00079226  ld.w 0xd4[r29],r12
ram:0007922a  mov r12,r13
ram:0007922c  shr 0x1,r13
ram:0007922e  add r13,r11
ram:00079230  st.w r11,0xd4[r29]
ram:00079234  mov 0x1,r12
ram:00079236  br 0x00079242
ram:00079238  LAB_ram_00079238: ld.w 0xd4[r29],r10
ram:0007923c  add r11,r10
ram:0007923e  st.w r10,0xd4[r29]
ram:00079242  LAB_ram_00079242: ld.bu 0xa4[r29],r17
ram:00079246  cmp r0,r17
ram:00079248  setfe r11
ram:0007924c  st.b r11,0xa4[r29]
ram:00079250  mov r12,r16
ram:00079252  mov r16,r11
ram:00079254  zxb r11
ram:00079256  mov r11,r10
ram:00079258  ld.w 0x4[sp],lp
ram:0007925c  ld.w 0x0[sp],r29
ram:00079260  add 0x8,sp
ram:00079262  jmp [lp]
*/
