// FUN_ram_00063d42 @ ram:00063d42  (88 bytes)

int FUN_ram_00063d42(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x27c), param_1 != 0)) {
    FUN_ram_000b5dd8(param_1,3,0xd4,FUN_ram_00063d10);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xd4;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0xd0) = 0;
    } while (uVar2 < 3);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00063d42  add -0x8,sp
ram:00063d44  st.w lp,0x4[sp]
ram:00063d48  st.w r29,0x0[sp]
ram:00063d4c  mov r6,r29
ram:00063d4e  cmp r0,r29
ram:00063d50  bne 0x00063d60
ram:00063d52  movea 0x27c,r0,r6
ram:00063d56  jarl 0x000b6166,lp
ram:00063d5a  mov r10,r29
ram:00063d5c  cmp r0,r29
ram:00063d5e  be 0x00063d8c
ram:00063d60  LAB_ram_00063d60: mov r29,r6
ram:00063d62  mov 0x63d10,r9
ram:00063d68  mov 0x3,r7
ram:00063d6a  movea 0xd4,r0,r8
ram:00063d6e  jarl 0x000b5dd8,lp
ram:00063d72  jarl 0x00008a18,lp
ram:00063d76  mov 0x0,r10
ram:00063d78  LAB_ram_00063d78: mov r10,r17
ram:00063d7a  mul 0xd4,r17,r0
ram:00063d7e  add 0x1,r10
ram:00063d80  zxh r10
ram:00063d82  add r29,r17
ram:00063d84  st.b r0,0xd0[r17]
ram:00063d88  cmp 0x3,r10
ram:00063d8a  bc 0x00063d78
ram:00063d8c  LAB_ram_00063d8c: mov r29,r10
ram:00063d8e  ld.w 0x0[sp],r29
ram:00063d92  ld.w 0x4[sp],lp
ram:00063d96  add 0x8,sp
ram:00063d98  jmp [lp]
*/
