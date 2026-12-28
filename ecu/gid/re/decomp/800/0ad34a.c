// FUN_ram_000ad34a @ ram:000ad34a  (496 bytes)

undefined8 FUN_ram_000ad34a(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  bVar1 = 0;
  do {
    uVar2 = (uint)DAT_ram_01000000;
    DAT_ram_02000002 = 0;
    DAT_ram_02000004 = 0;
    if (bVar1 == 8) {
      iVar3 = 0x1c;
      uVar2 = 0x1000000;
      do {
        bVar4 = iVar3 != 1;
        iVar3 = iVar3 + -1;
      } while (bVar4);
    }
    else {
      DAT_ram_02000002 = 5;
      DAT_ram_02000004 = 5;
    }
    DAT_ram_02000007 = 0;
    bVar1 = bVar1 + 1;
  } while (bVar1 < 9);
  return CONCAT44(uVar2,uVar2);
}


/* ---- disassembly ----
ram:000ad34a  mov 0x2000002,r6
ram:000ad350  mov 0x0,r7
ram:000ad352  movhi 0x100,r0,r9
ram:000ad356  mov 0x2000007,r8
ram:000ad35c  LAB_ram_000ad35c: addi 0xb0,r7,r10
ram:000ad360  st.b r10,0x0[r6]
ram:000ad364  ld.bu 0x0[r9],r11
ram:000ad368  ld.bu 0x0[r9],r11
ram:000ad36c  mov 0x2000004,r16
ram:000ad372  st.b r10,0x0[r16]
ram:000ad376  ld.bu 0x0[r9],r10
ram:000ad37a  ld.bu 0x0[r9],r10
ram:000ad37e  movea 0x10,r0,r15
ram:000ad382  st.b r15,0x0[r6]
ram:000ad386  ld.bu 0x0[r9],r10
ram:000ad38a  ld.bu 0x0[r9],r10
ram:000ad38e  st.b r0,0x0[r6]
ram:000ad392  ld.bu 0x0[r9],r10
ram:000ad396  ld.bu 0x0[r9],r10
ram:000ad39a  mov r16,r14
ram:000ad39c  movea 0x12,r0,r13
ram:000ad3a0  st.b r13,0x0[r14]
ram:000ad3a4  ld.bu 0x0[r9],r10
ram:000ad3a8  ld.bu 0x0[r9],r10
ram:000ad3ac  st.b r0,0x0[r14]
ram:000ad3b0  ld.bu 0x0[r9],r10
ram:000ad3b4  ld.bu 0x0[r9],r10
ram:000ad3b8  cmp 0x8,r7
ram:000ad3ba  bne 0x000ad432
ram:000ad3bc  movea 0x1c,r0,r13
ram:000ad3c0  movhi 0x100,r0,r10
ram:000ad3c4  mov r10,r11
ram:000ad3c6  mov 0x2000007,r12
ram:000ad3cc  LAB_ram_000ad3cc: st.b r0,0x0[r12]
ram:000ad3d0  ld.bu 0x0[r10],r14
ram:000ad3d4  ld.bu 0x0[r11],r14
ram:000ad3d8  st.b r0,0x0[r12]
ram:000ad3dc  ld.bu 0x0[r10],r14
ram:000ad3e0  ld.bu 0x0[r11],r14
ram:000ad3e4  st.b r0,0x0[r12]
ram:000ad3e8  ld.bu 0x0[r10],r14
ram:000ad3ec  ld.bu 0x0[r11],r14
ram:000ad3f0  st.b r0,0x0[r12]
ram:000ad3f4  ld.bu 0x0[r10],r14
ram:000ad3f8  ld.bu 0x0[r11],r14
ram:000ad3fc  st.b r0,0x0[r12]
ram:000ad400  ld.bu 0x0[r10],r14
ram:000ad404  ld.bu 0x0[r11],r14
ram:000ad408  st.b r0,0x0[r12]
ram:000ad40c  ld.bu 0x0[r10],r14
ram:000ad410  ld.bu 0x0[r11],r14
ram:000ad414  st.b r0,0x0[r12]
ram:000ad418  ld.bu 0x0[r10],r14
ram:000ad41c  ld.bu 0x0[r11],r14
ram:000ad420  st.b r0,0x0[r12]
ram:000ad424  ld.bu 0x0[r10],r14
ram:000ad428  ld.bu 0x0[r11],r14
ram:000ad42c  add -0x1,r13
ram:000ad42e  bne 0x000ad3cc
ram:000ad430  br 0x000ad52c
ram:000ad432  LAB_ram_000ad432: st.b r0,0x0[r8]
ram:000ad436  ld.bu 0x0[r9],r10
ram:000ad43a  ld.bu 0x0[r9],r10
ram:000ad43e  st.b r0,0x0[r8]
ram:000ad442  ld.bu 0x0[r9],r10
ram:000ad446  ld.bu 0x0[r9],r10
ram:000ad44a  st.b r0,0x0[r8]
ram:000ad44e  ld.bu 0x0[r9],r10
ram:000ad452  ld.bu 0x0[r9],r10
ram:000ad456  st.b r0,0x0[r8]
ram:000ad45a  ld.bu 0x0[r9],r10
ram:000ad45e  ld.bu 0x0[r9],r10
ram:000ad462  st.b r0,0x0[r8]
ram:000ad466  ld.bu 0x0[r9],r10
ram:000ad46a  ld.bu 0x0[r9],r10
ram:000ad46e  movea 0x1d,r0,r10
ram:000ad472  movea 0x1f,r0,r15
ram:000ad476  mov 0x5,r17
ram:000ad478  st.b r10,0x0[r6]
ram:000ad47c  ld.bu 0x0[r9],r10
ram:000ad480  ld.bu 0x0[r9],r10
ram:000ad484  st.b r17,0x0[r6]
ram:000ad488  ld.bu 0x0[r9],r10
ram:000ad48c  ld.bu 0x0[r9],r10
ram:000ad490  st.b r15,0x0[r16]
ram:000ad494  ld.bu 0x0[r9],r10
ram:000ad498  ld.bu 0x0[r9],r10
ram:000ad49c  st.b r17,0x0[r14]
ram:000ad4a0  ld.bu 0x0[r9],r10
ram:000ad4a4  ld.bu 0x0[r9],r10
ram:000ad4a8  st.b r0,0x0[r8]
ram:000ad4ac  ld.bu 0x0[r9],r10
ram:000ad4b0  ld.bu 0x0[r9],r10
ram:000ad4b4  st.b r0,0x0[r8]
ram:000ad4b8  ld.bu 0x0[r9],r10
ram:000ad4bc  ld.bu 0x0[r9],r10
ram:000ad4c0  st.b r0,0x0[r8]
ram:000ad4c4  ld.bu 0x0[r9],r10
ram:000ad4c8  ld.bu 0x0[r9],r10
ram:000ad4cc  st.b r0,0x0[r8]
ram:000ad4d0  ld.bu 0x0[r9],r10
ram:000ad4d4  ld.bu 0x0[r9],r10
ram:000ad4d8  st.b r0,0x0[r8]
ram:000ad4dc  ld.bu 0x0[r9],r10
ram:000ad4e0  ld.bu 0x0[r9],r10
ram:000ad4e4  st.b r0,0x0[r8]
ram:000ad4e8  ld.bu 0x0[r9],r10
ram:000ad4ec  ld.bu 0x0[r9],r10
ram:000ad4f0  st.b r0,0x0[r8]
ram:000ad4f4  ld.bu 0x0[r9],r10
ram:000ad4f8  ld.bu 0x0[r9],r10
ram:000ad4fc  st.b r0,0x0[r8]
ram:000ad500  ld.bu 0x0[r9],r10
ram:000ad504  ld.bu 0x0[r9],r10
ram:000ad508  st.b r0,0x0[r8]
ram:000ad50c  ld.bu 0x0[r9],r10
ram:000ad510  ld.bu 0x0[r9],r10
ram:000ad514  st.b r0,0x0[r8]
ram:000ad518  ld.bu 0x0[r9],r10
ram:000ad51c  ld.bu 0x0[r9],r10
ram:000ad520  st.b r0,0x0[r8]
ram:000ad524  ld.bu 0x0[r9],r10
ram:000ad528  ld.bu 0x0[r9],r10
ram:000ad52c  LAB_ram_000ad52c: add 0x1,r7
ram:000ad52e  zxb r7
ram:000ad530  cmp 0x9,r7
ram:000ad532  bnc 0x000ad538
ram:000ad534  jr 0x000ad35c
ram:000ad538  LAB_ram_000ad538: jmp [lp]
*/
