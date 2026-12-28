// FUN_ram_000a1354 @ ram:000a1354  (116 bytes)

void FUN_ram_000a1354(int param_1)

{
  uint uVar1;
  undefined1 uStack_5;
  
  if (param_1 != 0) {
    uVar1 = FUN_ram_000a18d0(0x41);
    if (uVar1 != 0) {
      if (uVar1 == 1) {
        uStack_5 = 2;
        FUN_ram_0003a638(0xe7,&uStack_5,1);
        FUN_ram_000a1898(0x41,0);
        FUN_ram_000a14b4(0x41);
      }
      else if (uVar1 < 5) {
        uStack_5 = 2;
        FUN_ram_0003a638(0xdf,&uStack_5,1);
        FUN_ram_000a1898(0x41,0);
        FUN_ram_000a14b4(0x41);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a1354  add -0x8,sp
ram:000a1356  st.w lp,0x4[sp]
ram:000a135a  cmp r0,r6
ram:000a135c  be 0x000a13c0
ram:000a135e  movea 0x41,r0,r6
ram:000a1362  jarl 0x000a18d0,lp
ram:000a1366  cmp 0x1,r10
ram:000a1368  bc 0x000a13c0
ram:000a136a  be 0x000a1372
ram:000a136c  cmp 0x4,r10
ram:000a136e  bnh 0x000a139a
ram:000a1370  br 0x000a13c0
ram:000a1372  LAB_ram_000a1372: mov 0x2,r17
ram:000a1374  st.b r17,0x3[sp]
ram:000a1378  movea 0xe7,r0,r6
ram:000a137c  movea 0x3,sp,r7
ram:000a1380  mov 0x1,r8
ram:000a1382  jarl 0x0003a638,lp
ram:000a1386  movea 0x41,r0,r6
ram:000a138a  mov 0x0,r7
ram:000a138c  jarl 0x000a1898,lp
ram:000a1390  movea 0x41,r0,r6
ram:000a1394  jarl 0x000a14b4,lp
ram:000a1398  br 0x000a13c0
ram:000a139a  LAB_ram_000a139a: mov 0x2,r16
ram:000a139c  st.b r16,0x3[sp]
ram:000a13a0  movea 0xdf,r0,r6
ram:000a13a4  movea 0x3,sp,r7
ram:000a13a8  mov 0x1,r8
ram:000a13aa  jarl 0x0003a638,lp
ram:000a13ae  movea 0x41,r0,r6
ram:000a13b2  mov 0x0,r7
ram:000a13b4  jarl 0x000a1898,lp
ram:000a13b8  movea 0x41,r0,r6
ram:000a13bc  jarl 0x000a14b4,lp
ram:000a13c0  LAB_ram_000a13c0: ld.w 0x4[sp],lp
ram:000a13c4  add 0x8,sp
ram:000a13c6  jmp [lp]
*/
