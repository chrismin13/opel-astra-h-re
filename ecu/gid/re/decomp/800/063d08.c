// FUN_ram_00063d08 @ ram:00063d08  (88 bytes)

int FUN_ram_00063d08(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x27c), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,3,0xd4,FUN_ram_00063cd6);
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
ram:00063d08  add -0x8,sp
ram:00063d0a  st.w lp,0x4[sp]
ram:00063d0e  st.w r29,0x0[sp]
ram:00063d12  mov r6,r29
ram:00063d14  cmp r0,r29
ram:00063d16  bne 0x00063d26
ram:00063d18  movea 0x27c,r0,r6
ram:00063d1c  jarl 0x000b52a6,lp
ram:00063d20  mov r10,r29
ram:00063d22  cmp r0,r29
ram:00063d24  be 0x00063d52
ram:00063d26  LAB_ram_00063d26: mov r29,r6
ram:00063d28  mov 0x63cd6,r9
ram:00063d2e  mov 0x3,r7
ram:00063d30  movea 0xd4,r0,r8
ram:00063d34  jarl 0x000b4f18,lp
ram:00063d38  jarl 0x00008a18,lp
ram:00063d3c  mov 0x0,r10
ram:00063d3e  LAB_ram_00063d3e: mov r10,r17
ram:00063d40  mul 0xd4,r17,r0
ram:00063d44  add 0x1,r10
ram:00063d46  zxh r10
ram:00063d48  add r29,r17
ram:00063d4a  st.b r0,0xd0[r17]
ram:00063d4e  cmp 0x3,r10
ram:00063d50  bc 0x00063d3e
ram:00063d52  LAB_ram_00063d52: mov r29,r10
ram:00063d54  ld.w 0x0[sp],r29
ram:00063d58  ld.w 0x4[sp],lp
ram:00063d5c  add 0x8,sp
ram:00063d5e  jmp [lp]
*/
