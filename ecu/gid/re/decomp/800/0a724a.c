// FUN_ram_000a724a @ ram:000a724a  (176 bytes)

void FUN_ram_000a724a(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_ram_01041925 = 0;
  DAT_ram_01041924 = 0;
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a088(0x19,0,uVar1);
  FUN_ram_000a8110(0xa0,0,&DAT_ram_01046355,9);
  FUN_ram_000a8110(0xa0,0x10,&DAT_ram_010454fc,8);
  FUN_ram_000a8110(0xa0,9,&DAT_ram_01041928,7);
  iVar2 = FUN_ram_000a8232();
  if (iVar2 == 0) {
    iVar2 = FUN_ram_000a7780();
    if (iVar2 == 0) {
      DAT_ram_01041924 = 1;
      FUN_ram_000a8242();
      FUN_ram_000a77ac();
    }
    else {
      FUN_ram_000a8268();
      FUN_ram_000a7872();
    }
  }
  else if ((DAT_ram_01046355 & 0xfc) != 4) {
    FUN_ram_000a77ac();
  }
  FUN_ram_000a73b0();
  FUN_ram_000a78e8();
  return;
}


/* ---- disassembly ----
ram:000a724a  add -0x4,sp
ram:000a724c  st.w lp,0x0[sp]
ram:000a7250  movhi 0x104,r0,r1
ram:000a7254  st.b r0,0x1925[r1]
ram:000a7258  movhi 0x104,r0,r1
ram:000a725c  st.b r0,0x1924[r1]
ram:000a7260  jarl 0x000089ea,lp
ram:000a7264  mov r10,r8
ram:000a7266  movea 0x19,r0,r6
ram:000a726a  mov 0x0,r7
ram:000a726c  jarl 0x0003a088,lp
ram:000a7270  mov 0x1046355,r8
ram:000a7276  movea 0xa0,r0,r6
ram:000a727a  mov 0x0,r7
ram:000a727c  mov 0x9,r9
ram:000a727e  jarl 0x000a8110,lp
ram:000a7282  mov 0x10454fc,r8
ram:000a7288  movea 0xa0,r0,r6
ram:000a728c  movea 0x10,r0,r7
ram:000a7290  mov 0x8,r9
ram:000a7292  jarl 0x000a8110,lp
ram:000a7296  mov 0x1041928,r8
ram:000a729c  movea 0xa0,r0,r6
ram:000a72a0  mov 0x9,r7
ram:000a72a2  mov 0x7,r9
ram:000a72a4  jarl 0x000a8110,lp
ram:000a72a8  jarl 0x000a8232,lp
ram:000a72ac  cmp r0,r10
ram:000a72ae  be 0x000a72c6
ram:000a72b0  movhi 0x104,r0,r17
ram:000a72b4  ld.bu 0x6355[r17],r17
ram:000a72b8  andi 0xfc,r17,r16
ram:000a72bc  cmp 0x4,r16
ram:000a72be  be 0x000a72ea
ram:000a72c0  jarl 0x000a77ac,lp
ram:000a72c4  br 0x000a72ea
ram:000a72c6  LAB_ram_000a72c6: jarl 0x000a7780,lp
ram:000a72ca  cmp r0,r10
ram:000a72cc  be 0x000a72d8
ram:000a72ce  jarl 0x000a8268,lp
ram:000a72d2  jarl 0x000a7872,lp
ram:000a72d6  br 0x000a72ea
ram:000a72d8  LAB_ram_000a72d8: mov 0x1,r15
ram:000a72da  movhi 0x104,r0,r1
ram:000a72de  st.b r15,0x1924[r1]
ram:000a72e2  jarl 0x000a8242,lp
ram:000a72e6  jarl 0x000a77ac,lp
ram:000a72ea  LAB_ram_000a72ea: jarl 0x000a73b0,lp
ram:000a72ee  jarl 0x000a78e8,lp
ram:000a72f2  ld.w 0x0[sp],lp
ram:000a72f6  add 0x4,sp
ram:000a72f8  jmp [lp]
*/
