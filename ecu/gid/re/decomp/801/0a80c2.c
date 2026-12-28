// FUN_ram_000a80c2 @ ram:000a80c2  (176 bytes)

void FUN_ram_000a80c2(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_ram_0104224d = 0;
  DAT_ram_0104224c = 0;
  uVar1 = FUN_ram_000089ea();
  FUN_ram_00039df2(0x19,0,uVar1);
  FUN_ram_000a8f88(0xa0,0,&DAT_ram_01046c7d,9);
  FUN_ram_000a8f88(0xa0,0x10,&DAT_ram_01045e28,8);
  FUN_ram_000a8f88(0xa0,9,&DAT_ram_01042250,7);
  iVar2 = FUN_ram_000a90aa();
  if (iVar2 == 0) {
    iVar2 = FUN_ram_000a85f8();
    if (iVar2 == 0) {
      DAT_ram_0104224c = 1;
      FUN_ram_000a90ba();
      FUN_ram_000a8624();
    }
    else {
      FUN_ram_000a90e0();
      FUN_ram_000a86ea();
    }
  }
  else if ((DAT_ram_01046c7d & 0xfc) != 4) {
    FUN_ram_000a8624();
  }
  FUN_ram_000a8228();
  FUN_ram_000a8760();
  return;
}


/* ---- disassembly ----
ram:000a80c2  add -0x4,sp
ram:000a80c4  st.w lp,0x0[sp]
ram:000a80c8  movhi 0x104,r0,r1
ram:000a80cc  st.b r0,0x224d[r1]
ram:000a80d0  movhi 0x104,r0,r1
ram:000a80d4  st.b r0,0x224c[r1]
ram:000a80d8  jarl 0x000089ea,lp
ram:000a80dc  mov r10,r8
ram:000a80de  movea 0x19,r0,r6
ram:000a80e2  mov 0x0,r7
ram:000a80e4  jarl 0x00039df2,lp
ram:000a80e8  mov 0x1046c7d,r8
ram:000a80ee  movea 0xa0,r0,r6
ram:000a80f2  mov 0x0,r7
ram:000a80f4  mov 0x9,r9
ram:000a80f6  jarl 0x000a8f88,lp
ram:000a80fa  mov 0x1045e28,r8
ram:000a8100  movea 0xa0,r0,r6
ram:000a8104  movea 0x10,r0,r7
ram:000a8108  mov 0x8,r9
ram:000a810a  jarl 0x000a8f88,lp
ram:000a810e  mov 0x1042250,r8
ram:000a8114  movea 0xa0,r0,r6
ram:000a8118  mov 0x9,r7
ram:000a811a  mov 0x7,r9
ram:000a811c  jarl 0x000a8f88,lp
ram:000a8120  jarl 0x000a90aa,lp
ram:000a8124  cmp r0,r10
ram:000a8126  be 0x000a813e
ram:000a8128  movhi 0x104,r0,r17
ram:000a812c  ld.bu 0x6c7d[r17],r17
ram:000a8130  andi 0xfc,r17,r16
ram:000a8134  cmp 0x4,r16
ram:000a8136  be 0x000a8162
ram:000a8138  jarl 0x000a8624,lp
ram:000a813c  br 0x000a8162
ram:000a813e  LAB_ram_000a813e: jarl 0x000a85f8,lp
ram:000a8142  cmp r0,r10
ram:000a8144  be 0x000a8150
ram:000a8146  jarl 0x000a90e0,lp
ram:000a814a  jarl 0x000a86ea,lp
ram:000a814e  br 0x000a8162
ram:000a8150  LAB_ram_000a8150: mov 0x1,r15
ram:000a8152  movhi 0x104,r0,r1
ram:000a8156  st.b r15,0x224c[r1]
ram:000a815a  jarl 0x000a90ba,lp
ram:000a815e  jarl 0x000a8624,lp
ram:000a8162  LAB_ram_000a8162: jarl 0x000a8228,lp
ram:000a8166  jarl 0x000a8760,lp
ram:000a816a  ld.w 0x0[sp],lp
ram:000a816e  add 0x4,sp
ram:000a8170  jmp [lp]
*/
