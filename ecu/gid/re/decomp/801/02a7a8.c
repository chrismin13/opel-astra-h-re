// FUN_ram_0002a7a8 @ ram:0002a7a8  (270 bytes)

byte * FUN_ram_0002a7a8(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a1c2(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a2e4(0,1);
  }
  bVar3 = DAT_ram_01046349 & 0x20;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f0 >> 5;
  FUN_ram_0001a1c2(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a7a8  addi -0x14,sp,sp
ram:0002a7ac  st.w lp,0x10[sp]
ram:0002a7b0  st.w r26,0xc[sp]
ram:0002a7b4  st.w r27,0x8[sp]
ram:0002a7b8  st.w r28,0x4[sp]
ram:0002a7bc  st.w r29,0x0[sp]
ram:0002a7c0  mov r6,r27
ram:0002a7c2  mov r7,r26
ram:0002a7c4  mov 0x0,r29
ram:0002a7c6  mov r26,r6
ram:0002a7c8  jarl 0x0001a1c2,lp
ram:0002a7cc  mov r10,r28
ram:0002a7ce  mov r28,r17
ram:0002a7d0  cmp 0x1,r17
ram:0002a7d2  bne 0x0002a7de
ram:0002a7d4  mov r28,r16
ram:0002a7d6  mov r16,r7
ram:0002a7d8  mov 0x0,r6
ram:0002a7da  jarl 0x0001a2e4,lp
ram:0002a7de  LAB_ram_0002a7de: mov r28,r15
ram:0002a7e0  cmp r0,r15
ram:0002a7e2  be 0x0002a7e8
ram:0002a7e4  mov 0x1,r10
ram:0002a7e6  br 0x0002a7ea
ram:0002a7e8  LAB_ram_0002a7e8: mov 0x0,r10
ram:0002a7ea  LAB_ram_0002a7ea: mov r29,r14
ram:0002a7ec  movea 0xfb,r0,r18
ram:0002a7f0  and r18,r14
ram:0002a7f2  andi 0x1,r10,r13
ram:0002a7f6  shl 0x2,r13
ram:0002a7f8  or r13,r14
ram:0002a7fa  mov r14,r29
ram:0002a7fc  zxb r29
ram:0002a7fe  mov 0x104633b,r11
ram:0002a804  addi 0xe,r11,r12
ram:0002a808  ld.bu 0x0[r12],r17
ram:0002a80c  andi 0x20,r17,r10
ram:0002a810  cmp r0,r10
ram:0002a812  be 0x0002a818
ram:0002a814  mov 0x1,r10
ram:0002a816  br 0x0002a81a
ram:0002a818  LAB_ram_0002a818: mov 0x0,r10
ram:0002a81a  LAB_ram_0002a81a: mov r29,r16
ram:0002a81c  movea 0xfd,r0,r18
ram:0002a820  and r18,r16
ram:0002a822  andi 0x1,r10,r15
ram:0002a826  shl 0x1,r15
ram:0002a828  or r15,r16
ram:0002a82a  mov r16,r29
ram:0002a82c  zxb r29
ram:0002a82e  movhi 0x104,r0,r13
ram:0002a832  ld.bu 0x6334[r13],r13
ram:0002a836  mov r13,r14
ram:0002a838  shr 0x5,r14
ram:0002a83a  mov r14,r12
ram:0002a83c  zxb r12
ram:0002a83e  andi 0x1,r12,r11
ram:0002a842  cmp r0,r11
ram:0002a844  setfe r11
ram:0002a848  mov r29,r10
ram:0002a84a  movea 0xdf,r0,r18
ram:0002a84e  and r18,r10
ram:0002a850  andi 0x1,r11,r17
ram:0002a854  shl 0x5,r17
ram:0002a856  or r17,r10
ram:0002a858  mov r10,r29
ram:0002a85a  zxb r29
ram:0002a85c  mov 0x10462e2,r15
ram:0002a862  addi 0xe,r15,r16
ram:0002a866  ld.bu 0x0[r16],r13
ram:0002a86a  mov r13,r14
ram:0002a86c  shr 0x5,r14
ram:0002a86e  mov r14,r12
ram:0002a870  zxb r12
ram:0002a872  andi 0x1,r12,r11
ram:0002a876  cmp r0,r11
ram:0002a878  setfe r11
ram:0002a87c  mov r29,r10
ram:0002a87e  movea 0xfe,r0,r18
ram:0002a882  and r18,r10
ram:0002a884  andi 0x1,r11,r17
ram:0002a888  or r17,r10
ram:0002a88a  mov r10,r29
ram:0002a88c  zxb r29
ram:0002a88e  mov r26,r6
ram:0002a890  jarl 0x0001a1c2,lp
ram:0002a894  st.b r29,0x0[r27]
ram:0002a898  mov r27,r11
ram:0002a89a  mov r11,r10
ram:0002a89c  ld.w 0x10[sp],lp
ram:0002a8a0  ld.w 0x0[sp],r29
ram:0002a8a4  ld.w 0x4[sp],r28
ram:0002a8a8  ld.w 0x8[sp],r27
ram:0002a8ac  ld.w 0xc[sp],r26
ram:0002a8b0  addi 0x14,sp,sp
ram:0002a8b4  jmp [lp]
*/
