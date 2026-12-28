// FUN_ram_0009fa2e @ ram:0009fa2e  (176 bytes)

void FUN_ram_0009fa2e(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte local_7;
  undefined2 uStack_6;
  
  FUN_ram_0002a620(&local_7,&uStack_6);
  FUN_ram_000196bc(uStack_6);
  FUN_ram_000120a4(0x10);
  bVar1 = 0;
  if ((((local_7 & 4) == 0) && ((local_7 & 2) == 0)) && ((local_7 & 0x10) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_01044f41 & 1;
  bVar2 = 0;
  if ((((local_7 & 4) == 0) && ((local_7 & 2) == 0)) && ((local_7 & 0x10) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_01044f41 = DAT_ram_01044f41 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    FUN_ram_000120a4(0x10);
  }
  return;
}


/* ---- disassembly ----
ram:0009fa2e  add -0x8,sp
ram:0009fa30  st.w lp,0x4[sp]
ram:0009fa34  movea 0x1,sp,r6
ram:0009fa38  movea 0x2,sp,r7
ram:0009fa3c  jarl 0x0002a620,lp
ram:0009fa40  ld.hu 0x2[sp],r17
ram:0009fa44  mov r17,r6
ram:0009fa46  jarl 0x000196bc,lp
ram:0009fa4a  movea 0x10,r0,r6
ram:0009fa4e  jarl 0x000120a4,lp
ram:0009fa52  mov 0x0,r10
ram:0009fa54  mov 0x0,r11
ram:0009fa56  movea 0x1,sp,r19
ram:0009fa5a  tst1 0x2,0x0[r19]
ram:0009fa5e  bne 0x0009fa76
ram:0009fa60  movea 0x1,sp,r19
ram:0009fa64  tst1 0x1,0x0[r19]
ram:0009fa68  bne 0x0009fa76
ram:0009fa6a  movea 0x1,sp,r19
ram:0009fa6e  tst1 0x4,0x0[r19]
ram:0009fa72  bne 0x0009fa76
ram:0009fa74  mov 0x1,r11
ram:0009fa76  LAB_ram_0009fa76: movhi 0x104,r0,r16
ram:0009fa7a  ld.b 0x4f41[r16],r16
ram:0009fa7e  andi 0x1,r16,r16
ram:0009fa82  cmp r11,r16
ram:0009fa84  be 0x0009fa88
ram:0009fa86  mov 0x1,r10
ram:0009fa88  LAB_ram_0009fa88: mov 0x0,r11
ram:0009fa8a  movea 0x1,sp,r19
ram:0009fa8e  tst1 0x2,0x0[r19]
ram:0009fa92  bne 0x0009faaa
ram:0009fa94  movea 0x1,sp,r19
ram:0009fa98  tst1 0x1,0x0[r19]
ram:0009fa9c  bne 0x0009faaa
ram:0009fa9e  movea 0x1,sp,r19
ram:0009faa2  tst1 0x4,0x0[r19]
ram:0009faa6  bne 0x0009faaa
ram:0009faa8  mov 0x1,r11
ram:0009faaa  LAB_ram_0009faaa: mov r11,r15
ram:0009faac  movhi 0x104,r0,r14
ram:0009fab0  ld.b 0x4f41[r14],r14
ram:0009fab4  movea 0xfe,r0,r18
ram:0009fab8  and r18,r14
ram:0009faba  andi 0x1,r15,r13
ram:0009fabe  or r13,r14
ram:0009fac0  movhi 0x104,r0,r1
ram:0009fac4  st.b r14,0x4f41[r1]
ram:0009fac8  mov r10,r12
ram:0009faca  cmp r0,r12
ram:0009facc  be 0x0009fad6
ram:0009face  movea 0x10,r0,r6
ram:0009fad2  jarl 0x000120a4,lp
ram:0009fad6  LAB_ram_0009fad6: ld.w 0x4[sp],lp
ram:0009fada  add 0x8,sp
ram:0009fadc  jmp [lp]
*/
