// FUN_ram_00082fcc @ ram:00082fcc  (48 bytes)

void FUN_ram_00082fcc(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00082fcc  add -0x4,sp
ram:00082fce  st.w lp,0x0[sp]
ram:00082fd2  mov r6,r10
ram:00082fd4  cmp r0,r10
ram:00082fd6  be 0x00082ff4
ram:00082fd8  mov 0xd8b64,r17
ram:00082fde  st.w r17,0x0[r10]
ram:00082fe2  st.w r0,0x4[r10]
ram:00082fe6  andi 0x1,r7,r16
ram:00082fea  cmp r0,r16
ram:00082fec  be 0x00082ff4
ram:00082fee  mov r10,r6
ram:00082ff0  jarl 0x000b5428,lp
ram:00082ff4  LAB_ram_00082ff4: ld.w 0x0[sp],lp
ram:00082ff8  add 0x4,sp
ram:00082ffa  jmp [lp]
*/
