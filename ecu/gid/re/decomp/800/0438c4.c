// FUN_ram_000438c4 @ ram:000438c4  (94 bytes)

void FUN_ram_000438c4(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_ram_000453c2(param_1 + 0x1d8,2);
    FUN_ram_00045c6e(param_1 + 0x13c,2);
    FUN_ram_00046a42(param_1 + 10,2);
    FUN_ram_0004a1bc(param_1,2);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000438c4  add -0xc,sp
ram:000438c6  st.w lp,0x8[sp]
ram:000438ca  st.w r28,0x4[sp]
ram:000438ce  st.w r29,0x0[sp]
ram:000438d2  mov r6,r29
ram:000438d4  mov r7,r28
ram:000438d6  cmp r0,r29
ram:000438d8  be 0x00043912
ram:000438da  st.w r0,0x4[r29]
ram:000438de  movea 0x1d8,r29,r6
ram:000438e2  mov 0x2,r7
ram:000438e4  jarl 0x000453c2,lp
ram:000438e8  movea 0x13c,r29,r6
ram:000438ec  mov 0x2,r7
ram:000438ee  jarl 0x00045c6e,lp
ram:000438f2  movea 0xa,r29,r6
ram:000438f6  mov 0x2,r7
ram:000438f8  jarl 0x00046a42,lp
ram:000438fc  mov r29,r6
ram:000438fe  mov 0x2,r7
ram:00043900  jarl 0x0004a1bc,lp
ram:00043904  andi 0x1,r28,r17
ram:00043908  cmp r0,r17
ram:0004390a  be 0x00043912
ram:0004390c  mov r29,r6
ram:0004390e  jarl 0x000b5428,lp
ram:00043912  LAB_ram_00043912: ld.w 0x8[sp],lp
ram:00043916  ld.w 0x0[sp],r29
ram:0004391a  ld.w 0x4[sp],r28
ram:0004391e  add 0xc,sp
ram:00043920  jmp [lp]
*/
