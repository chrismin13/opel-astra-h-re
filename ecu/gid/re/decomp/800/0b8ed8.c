// FUN_ram_000b8ed8 @ ram:000b8ed8  (94 bytes)

void FUN_ram_000b8ed8(int *param_1)

{
  if (*param_1 == 0xe) {
    if (((undefined4 *)param_1[2])[1] == 1) {
      FUN_ram_000ba67c(*(undefined4 *)param_1[2]);
    }
  }
  else {
    if ((*param_1 == 0xf) && (DAT_ram_01045768 != 0xfffffff)) {
      thunk_FUN_ram_000b749c();
      FUN_ram_000b73c0();
    }
    FUN_ram_000b8e42(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b8ed8  add -0x8,sp
ram:000b8eda  st.w lp,0x4[sp]
ram:000b8ede  st.w r29,0x0[sp]
ram:000b8ee2  mov r6,r29
ram:000b8ee4  ld.w 0x0[r29],r10
ram:000b8ee8  cmp 0xe,r10
ram:000b8eea  be 0x000b8ef2
ram:000b8eec  cmp 0xf,r10
ram:000b8eee  be 0x000b8f08
ram:000b8ef0  br 0x000b8f24
ram:000b8ef2  LAB_ram_000b8ef2: ld.w 0x8[r29],r10
ram:000b8ef6  ld.w 0x4[r10],r17
ram:000b8efa  cmp 0x1,r17
ram:000b8efc  bne 0x000b8f2a
ram:000b8efe  ld.w 0x0[r10],r6
ram:000b8f02  jarl 0x000ba67c,lp
ram:000b8f06  br 0x000b8f2a
ram:000b8f08  LAB_ram_000b8f08: movhi 0x104,r0,r6
ram:000b8f0c  ld.w 0x5768[r6],r6
ram:000b8f10  movhi 0x1000,r0,r16
ram:000b8f14  movea -0x1,r16,r16
ram:000b8f18  cmp r16,r6
ram:000b8f1a  be 0x000b8f24
ram:000b8f1c  jarl 0x000b6526,lp
ram:000b8f20  jarl 0x000b73c0,lp
ram:000b8f24  LAB_ram_000b8f24: mov r29,r6
ram:000b8f26  jarl 0x000b8e42,lp
ram:000b8f2a  LAB_ram_000b8f2a: ld.w 0x0[sp],r29
ram:000b8f2e  ld.w 0x4[sp],lp
ram:000b8f32  add 0x8,sp
ram:000b8f34  jmp [lp]
*/
