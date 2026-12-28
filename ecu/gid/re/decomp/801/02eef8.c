// FUN_ram_0002eef8 @ ram:0002eef8  (212 bytes)

void FUN_ram_0002eef8(byte param_1)

{
  if (param_1 < 8) {
    if (param_1 == 1) {
      FUN_ram_000be4b2(&DAT_ram_0104692f,"ERROR,\t");
      FUN_ram_0003b914();
      return;
    }
    if (param_1 == 2) {
      FUN_ram_000be4b2(&DAT_ram_0104692f,"WARN,\t");
      return;
    }
    if (param_1 == 4) {
      FUN_ram_000be4b2(&DAT_ram_0104692f,"GEN,\t");
      return;
    }
  }
  else {
    if (param_1 == 8) {
      FUN_ram_000be4b2(&DAT_ram_0104692f,"VERB,\t");
      return;
    }
    if (param_1 == 0x10) {
      FUN_ram_000be4b2(&DAT_ram_0104692f,"SPEC,\t");
      return;
    }
    if (param_1 == 0x20) {
      FUN_ram_000be4b2(&DAT_ram_0104692f,"FUNC,\t");
      return;
    }
    if (param_1 == 0x40) {
      FUN_ram_000be4b2(&DAT_ram_0104692f,"MSG,\t");
      return;
    }
  }
  FUN_ram_000be4b2(&DAT_ram_0104692f,"UnKnownType, ");
  return;
}


/* ---- disassembly ----
ram:0002eef8  add -0x4,sp
ram:0002eefa  st.w lp,0x0[sp]
ram:0002eefe  zxb r6
ram:0002ef00  mov r6,r10
ram:0002ef02  cmp 0x8,r10
ram:0002ef04  bnc 0x0002ef14
ram:0002ef06  cmp 0x1,r10
ram:0002ef08  be 0x0002ef32
ram:0002ef0a  cmp 0x2,r10
ram:0002ef0c  be 0x0002ef48
ram:0002ef0e  cmp 0x4,r10
ram:0002ef10  be 0x0002ef5a
ram:0002ef12  br 0x0002efb4
ram:0002ef14  LAB_ram_0002ef14: cmp 0x8,r10
ram:0002ef16  be 0x0002ef6c
ram:0002ef18  movea 0x10,r0,r18
ram:0002ef1c  cmp r18,r10
ram:0002ef1e  be 0x0002ef7e
ram:0002ef20  movea 0x20,r0,r18
ram:0002ef24  cmp r18,r10
ram:0002ef26  be 0x0002ef90
ram:0002ef28  movea 0x40,r0,r18
ram:0002ef2c  cmp r18,r10
ram:0002ef2e  be 0x0002efa2
ram:0002ef30  br 0x0002efb4
ram:0002ef32  LAB_ram_0002ef32: mov 0x104692f,r6
ram:0002ef38  mov 0xc3830,r7
ram:0002ef3e  jarl 0x000be4b2,lp
ram:0002ef42  jarl 0x0003b914,lp
ram:0002ef46  br 0x0002efc4
ram:0002ef48  LAB_ram_0002ef48: mov 0x104692f,r6
ram:0002ef4e  mov 0xc3848,r7
ram:0002ef54  jarl 0x000be4b2,lp
ram:0002ef58  br 0x0002efc4
ram:0002ef5a  LAB_ram_0002ef5a: mov 0x104692f,r6
ram:0002ef60  mov 0xc3838,r7
ram:0002ef66  jarl 0x000be4b2,lp
ram:0002ef6a  br 0x0002efc4
ram:0002ef6c  LAB_ram_0002ef6c: mov 0x104692f,r6
ram:0002ef72  mov 0xc3850,r7
ram:0002ef78  jarl 0x000be4b2,lp
ram:0002ef7c  br 0x0002efc4
ram:0002ef7e  LAB_ram_0002ef7e: mov 0x104692f,r6
ram:0002ef84  mov 0xc3858,r7
ram:0002ef8a  jarl 0x000be4b2,lp
ram:0002ef8e  br 0x0002efc4
ram:0002ef90  LAB_ram_0002ef90: mov 0x104692f,r6
ram:0002ef96  mov 0xc3860,r7
ram:0002ef9c  jarl 0x000be4b2,lp
ram:0002efa0  br 0x0002efc4
ram:0002efa2  LAB_ram_0002efa2: mov 0x104692f,r6
ram:0002efa8  mov 0xc3840,r7
ram:0002efae  jarl 0x000be4b2,lp
ram:0002efb2  br 0x0002efc4
ram:0002efb4  LAB_ram_0002efb4: mov 0x104692f,r6
ram:0002efba  mov 0xc3868,r7
ram:0002efc0  jarl 0x000be4b2,lp
ram:0002efc4  LAB_ram_0002efc4: ld.w 0x0[sp],lp
ram:0002efc8  add 0x4,sp
ram:0002efca  jmp [lp]
*/
