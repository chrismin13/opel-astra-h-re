// FUN_ram_0005fb5a @ ram:0005fb5a  (54 bytes)

void FUN_ram_0005fb5a(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005fb5a  add -0xc,sp
ram:0005fb5c  st.w lp,0x8[sp]
ram:0005fb60  st.w r28,0x4[sp]
ram:0005fb64  st.w r29,0x0[sp]
ram:0005fb68  mov r6,r29
ram:0005fb6a  mov r7,r28
ram:0005fb6c  cmp r0,r29
ram:0005fb6e  be 0x0005fb80
ram:0005fb70  mov 0x0,r7
ram:0005fb72  jarl 0x000690f8,lp
ram:0005fb76  shr 0x1,r28
ram:0005fb78  bnc 0x0005fb80
ram:0005fb7a  mov r29,r6
ram:0005fb7c  jarl 0x000b62e8,lp
ram:0005fb80  LAB_ram_0005fb80: ld.w 0x4[sp],r28
ram:0005fb84  ld.w 0x0[sp],r29
ram:0005fb88  ld.w 0x8[sp],lp
ram:0005fb8c  add 0xc,sp
ram:0005fb8e  jmp [lp]
*/
