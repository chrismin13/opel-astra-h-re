// FUN_ram_000862d0 @ ram:000862d0  (74 bytes)

void FUN_ram_000862d0(byte *param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    FUN_ram_0002ee84("assert failed line %d ",0xdb);
  }
  else {
    *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
         *(undefined1 *)(&PTR_FUN_ram_00086552_ram_000d7d58 + (uint)*param_1 * 2);
  }
  return;
}


/* ---- disassembly ----
ram:000862d0  add -0x4,sp
ram:000862d2  st.w lp,0x0[sp]
ram:000862d6  ld.w 0x4[r6],r17
ram:000862da  cmp r0,r17
ram:000862dc  bne 0x000862ee
ram:000862de  mov 0xd7cb4,r6
ram:000862e4  movea 0xdb,r0,r7
ram:000862e8  jarl 0x0002ee84,lp
ram:000862ec  br 0x00086312
ram:000862ee  LAB_ram_000862ee: ld.w 0x4[r6],r10
ram:000862f2  mov 0xd7d5c,r15
ram:000862f8  addi -0x8,r15,r16
ram:000862fc  ld.bu 0x0[r6],r12
ram:00086300  mov r12,r13
ram:00086302  shl 0x3,r13
ram:00086304  mov r13,r14
ram:00086306  mov r14,r11
ram:00086308  add r16,r11
ram:0008630a  ld.bu 0x4[r11],r11
ram:0008630e  st.b r11,0x3e4[r10]
ram:00086312  LAB_ram_00086312: ld.w 0x0[sp],lp
ram:00086316  add 0x4,sp
ram:00086318  jmp [lp]
*/
