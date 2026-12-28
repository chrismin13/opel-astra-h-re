// FUN_ram_0002f19a @ ram:0002f19a  (212 bytes)

void FUN_ram_0002f19a(byte param_1)

{
  if (param_1 < 8) {
    if (param_1 == 1) {
      FUN_ram_000bd5f2(&DAT_ram_01046007,"ERROR,\t");
      FUN_ram_0003bbaa();
      return;
    }
    if (param_1 == 2) {
      FUN_ram_000bd5f2(&DAT_ram_01046007,"WARN,\t");
      return;
    }
    if (param_1 == 4) {
      FUN_ram_000bd5f2(&DAT_ram_01046007,"GEN,\t");
      return;
    }
  }
  else {
    if (param_1 == 8) {
      FUN_ram_000bd5f2(&DAT_ram_01046007,"VERB,\t");
      return;
    }
    if (param_1 == 0x10) {
      FUN_ram_000bd5f2(&DAT_ram_01046007,"SPEC,\t");
      return;
    }
    if (param_1 == 0x20) {
      FUN_ram_000bd5f2(&DAT_ram_01046007,"FUNC,\t");
      return;
    }
    if (param_1 == 0x40) {
      FUN_ram_000bd5f2(&DAT_ram_01046007,"MSG,\t");
      return;
    }
  }
  FUN_ram_000bd5f2(&DAT_ram_01046007,"UnKnownType, ");
  return;
}


/* ---- disassembly ----
ram:0002f19a  add -0x4,sp
ram:0002f19c  st.w lp,0x0[sp]
ram:0002f1a0  zxb r6
ram:0002f1a2  mov r6,r10
ram:0002f1a4  cmp 0x8,r10
ram:0002f1a6  bnc 0x0002f1b6
ram:0002f1a8  cmp 0x1,r10
ram:0002f1aa  be 0x0002f1d4
ram:0002f1ac  cmp 0x2,r10
ram:0002f1ae  be 0x0002f1ea
ram:0002f1b0  cmp 0x4,r10
ram:0002f1b2  be 0x0002f1fc
ram:0002f1b4  br 0x0002f256
ram:0002f1b6  LAB_ram_0002f1b6: cmp 0x8,r10
ram:0002f1b8  be 0x0002f20e
ram:0002f1ba  movea 0x10,r0,r18
ram:0002f1be  cmp r18,r10
ram:0002f1c0  be 0x0002f220
ram:0002f1c2  movea 0x20,r0,r18
ram:0002f1c6  cmp r18,r10
ram:0002f1c8  be 0x0002f232
ram:0002f1ca  movea 0x40,r0,r18
ram:0002f1ce  cmp r18,r10
ram:0002f1d0  be 0x0002f244
ram:0002f1d2  br 0x0002f256
ram:0002f1d4  LAB_ram_0002f1d4: mov 0x1046007,r6
ram:0002f1da  mov 0xc29d8,r7
ram:0002f1e0  jarl 0x000bd5f2,lp
ram:0002f1e4  jarl 0x0003bbaa,lp
ram:0002f1e8  br 0x0002f266
ram:0002f1ea  LAB_ram_0002f1ea: mov 0x1046007,r6
ram:0002f1f0  mov 0xc29f0,r7
ram:0002f1f6  jarl 0x000bd5f2,lp
ram:0002f1fa  br 0x0002f266
ram:0002f1fc  LAB_ram_0002f1fc: mov 0x1046007,r6
ram:0002f202  mov 0xc29e0,r7
ram:0002f208  jarl 0x000bd5f2,lp
ram:0002f20c  br 0x0002f266
ram:0002f20e  LAB_ram_0002f20e: mov 0x1046007,r6
ram:0002f214  mov 0xc29f8,r7
ram:0002f21a  jarl 0x000bd5f2,lp
ram:0002f21e  br 0x0002f266
ram:0002f220  LAB_ram_0002f220: mov 0x1046007,r6
ram:0002f226  mov 0xc2a00,r7
ram:0002f22c  jarl 0x000bd5f2,lp
ram:0002f230  br 0x0002f266
ram:0002f232  LAB_ram_0002f232: mov 0x1046007,r6
ram:0002f238  mov 0xc2a08,r7
ram:0002f23e  jarl 0x000bd5f2,lp
ram:0002f242  br 0x0002f266
ram:0002f244  LAB_ram_0002f244: mov 0x1046007,r6
ram:0002f24a  mov 0xc29e8,r7
ram:0002f250  jarl 0x000bd5f2,lp
ram:0002f254  br 0x0002f266
ram:0002f256  LAB_ram_0002f256: mov 0x1046007,r6
ram:0002f25c  mov 0xc2a10,r7
ram:0002f262  jarl 0x000bd5f2,lp
ram:0002f266  LAB_ram_0002f266: ld.w 0x0[sp],lp
ram:0002f26a  add 0x4,sp
ram:0002f26c  jmp [lp]
*/
