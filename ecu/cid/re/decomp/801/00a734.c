// can_init_power_on @ ram:0000a734  (390 bytes)

/* Clears driver state, initialises both channels */

void can_init_power_on(void)

{
  int iVar1;
  int iVar2;
  
  DAT_ram_010d4910 = 0;
  can_reset_memory();
  iVar1 = 0;
  do {
    (&DAT_ram_010d497c)[(byte)(&DAT_ram_000bc220)[iVar1]] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x25);
  iVar1 = 0;
  do {
    (&DAT_ram_010d4984)[(byte)(&DAT_ram_000bc7b4)[iVar1]] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4f);
  iVar1 = 0;
  do {
    (&DAT_ram_010d4908)[iVar1 * 4] = (&DAT_ram_010d4908)[iVar1 * 4] & 0xf7;
    (&DAT_ram_010d4908)[iVar1 * 4] = (&DAT_ram_010d4908)[iVar1 * 4] & 0xef;
    iVar2 = 0;
    do {
      (&DAT_ram_01083840)[iVar2 + iVar1 * 2] = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
    (&DAT_ram_01083860)[iVar1] = 0;
    (&DAT_ram_010d4908)[iVar1 * 4] = 0;
    can_del_queue(iVar1);
    can_init(iVar1,0);
    (&DAT_ram_010d4914)[iVar1 * 4] = iVar1;
    (&DAT_ram_010d4918)[iVar1 * 4] = &DAT_ram_010d4934 + iVar1 * 0x20;
    (&DAT_ram_010d491c)[iVar1 * 4] = &DAT_ram_010d493c + iVar1 * 0x20;
    (&DAT_ram_010d4908)[iVar1 * 4] = (&DAT_ram_010d4908)[iVar1 * 4] | 8;
    (&DAT_ram_010d4908)[iVar1 * 4] = (&DAT_ram_010d4908)[iVar1 * 4] | 0x10;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0000a734  add -0x8,sp
ram:0000a736  st.w lp,0x4[sp]
ram:0000a73a  st.w r29,0x0[sp]
ram:0000a73e  movhi 0x10d,r0,r1
ram:0000a742  st.w r0,0x4910[r1]
ram:0000a746  jarl 0x0000a63a,lp
ram:0000a74a  mov 0x0,r9
ram:0000a74c  LAB_ram_0000a74c: mov 0xbc220,r16
ram:0000a752  mov r9,r17
ram:0000a754  add r16,r17
ram:0000a756  ld.bu 0x0[r17],r14
ram:0000a75a  mov 0x10d497c,r13
ram:0000a760  mov r14,r15
ram:0000a762  add r13,r15
ram:0000a764  st.b r0,0x0[r15]
ram:0000a768  add 0x1,r9
ram:0000a76a  addi -0x25,r9,r0
ram:0000a76e  blt 0x0000a74c
ram:0000a770  mov 0x0,r9
ram:0000a772  LAB_ram_0000a772: mov 0xbc7b4,r11
ram:0000a778  mov r9,r12
ram:0000a77a  add r11,r12
ram:0000a77c  ld.bu 0x0[r12],r17
ram:0000a780  mov 0x10d4984,r16
ram:0000a786  mov r17,r10
ram:0000a788  add r16,r10
ram:0000a78a  st.b r0,0x0[r10]
ram:0000a78e  add 0x1,r9
ram:0000a790  addi -0x4f,r9,r0
ram:0000a794  blt 0x0000a772
ram:0000a796  mov 0x0,r29
ram:0000a798  LAB_ram_0000a798: mov r29,r14
ram:0000a79a  shl 0x2,r14
ram:0000a79c  mov r14,r15
ram:0000a79e  mov 0x10d4908,r12
ram:0000a7a4  mov r15,r13
ram:0000a7a6  add r12,r13
ram:0000a7a8  clr1 0x3,0x0[r13]
ram:0000a7ac  mov r29,r10
ram:0000a7ae  shl 0x2,r10
ram:0000a7b0  mov r10,r11
ram:0000a7b2  mov 0x10d4908,r16
ram:0000a7b8  mov r11,r17
ram:0000a7ba  add r16,r17
ram:0000a7bc  clr1 0x4,0x0[r17]
ram:0000a7c0  mov 0x0,r16
ram:0000a7c2  LAB_ram_0000a7c2: mov r29,r14
ram:0000a7c4  shl 0x1,r14
ram:0000a7c6  mov r14,r15
ram:0000a7c8  mov r16,r13
ram:0000a7ca  add r15,r13
ram:0000a7cc  mov r13,r11
ram:0000a7ce  shl 0x2,r11
ram:0000a7d0  mov r11,r12
ram:0000a7d2  mov 0x1083840,r17
ram:0000a7d8  mov r12,r10
ram:0000a7da  add r17,r10
ram:0000a7dc  st.w r0,0x0[r10]
ram:0000a7e0  add 0x1,r16
ram:0000a7e2  cmp 0x2,r16
ram:0000a7e4  blt 0x0000a7c2
ram:0000a7e6  mov r29,r15
ram:0000a7e8  shl 0x2,r15
ram:0000a7ea  mov r15,r16
ram:0000a7ec  mov 0x1083860,r13
ram:0000a7f2  mov r16,r14
ram:0000a7f4  add r13,r14
ram:0000a7f6  st.w r0,0x0[r14]
ram:0000a7fa  mov r29,r11
ram:0000a7fc  shl 0x2,r11
ram:0000a7fe  mov r11,r12
ram:0000a800  mov 0x10d4908,r17
ram:0000a806  mov r12,r10
ram:0000a808  add r17,r10
ram:0000a80a  st.b r0,0x0[r10]
ram:0000a80e  mov r29,r6
ram:0000a810  jarl 0x0000afca,lp
ram:0000a814  mov r29,r6
ram:0000a816  mov 0x0,r7
ram:0000a818  jarl 0x0000a8ba,lp
ram:0000a81c  mov r29,r15
ram:0000a81e  shl 0x4,r15
ram:0000a820  mov r15,r16
ram:0000a822  mov 0x10d4914,r13
ram:0000a828  mov r16,r14
ram:0000a82a  add r13,r14
ram:0000a82c  st.w r29,0x0[r14]
ram:0000a830  mov r29,r11
ram:0000a832  shl 0x4,r11
ram:0000a834  mov r11,r12
ram:0000a836  mov 0x10d4914,r17
ram:0000a83c  mov r12,r10
ram:0000a83e  add r17,r10
ram:0000a840  mov r29,r15
ram:0000a842  shl 0x5,r15
ram:0000a844  mov r15,r16
ram:0000a846  mov 0x10d4934,r13
ram:0000a84c  mov r16,r14
ram:0000a84e  add r13,r14
ram:0000a850  st.w r14,0x4[r10]
ram:0000a854  mov r29,r11
ram:0000a856  shl 0x4,r11
ram:0000a858  mov r11,r12
ram:0000a85a  mov 0x10d4914,r17
ram:0000a860  mov r12,r10
ram:0000a862  add r17,r10
ram:0000a864  mov r29,r15
ram:0000a866  shl 0x5,r15
ram:0000a868  mov r15,r16
ram:0000a86a  mov 0x10d4934,r13
ram:0000a870  mov r16,r14
ram:0000a872  add r13,r14
ram:0000a874  movea 0x8,r14,r12
ram:0000a878  st.w r12,0x8[r10]
ram:0000a87c  mov r29,r10
ram:0000a87e  shl 0x2,r10
ram:0000a880  mov r10,r11
ram:0000a882  mov 0x10d4908,r16
ram:0000a888  mov r11,r17
ram:0000a88a  add r16,r17
ram:0000a88c  set1 0x3,0x0[r17]
ram:0000a890  mov r29,r14
ram:0000a892  shl 0x2,r14
ram:0000a894  mov r14,r15
ram:0000a896  mov 0x10d4908,r12
ram:0000a89c  mov r15,r13
ram:0000a89e  add r12,r13
ram:0000a8a0  set1 0x4,0x0[r13]
ram:0000a8a4  add 0x1,r29
ram:0000a8a6  cmp 0x2,r29
ram:0000a8a8  bge 0x0000a8ae
ram:0000a8aa  jr 0x0000a798
ram:0000a8ae  LAB_ram_0000a8ae: ld.w 0x4[sp],lp
ram:0000a8b2  ld.w 0x0[sp],r29
ram:0000a8b6  add 0x8,sp
ram:0000a8b8  jmp [lp]
*/
