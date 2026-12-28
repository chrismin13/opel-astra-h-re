// FUN_ram_0002a770 @ ram:0002a770  (270 bytes)

byte * FUN_ram_0002a770(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a1c2(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a2e4(0,1);
  }
  bVar3 = DAT_ram_01045a1d & 0x20;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c4 >> 5;
  FUN_ram_0001a1c2(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002a770  addi -0x14,sp,sp
ram:0002a774  st.w lp,0x10[sp]
ram:0002a778  st.w r26,0xc[sp]
ram:0002a77c  st.w r27,0x8[sp]
ram:0002a780  st.w r28,0x4[sp]
ram:0002a784  st.w r29,0x0[sp]
ram:0002a788  mov r6,r27
ram:0002a78a  mov r7,r26
ram:0002a78c  mov 0x0,r29
ram:0002a78e  mov r26,r6
ram:0002a790  jarl 0x0001a1c2,lp
ram:0002a794  mov r10,r28
ram:0002a796  mov r28,r17
ram:0002a798  cmp 0x1,r17
ram:0002a79a  bne 0x0002a7a6
ram:0002a79c  mov r28,r16
ram:0002a79e  mov r16,r7
ram:0002a7a0  mov 0x0,r6
ram:0002a7a2  jarl 0x0001a2e4,lp
ram:0002a7a6  LAB_ram_0002a7a6: mov r28,r15
ram:0002a7a8  cmp r0,r15
ram:0002a7aa  be 0x0002a7b0
ram:0002a7ac  mov 0x1,r10
ram:0002a7ae  br 0x0002a7b2
ram:0002a7b0  LAB_ram_0002a7b0: mov 0x0,r10
ram:0002a7b2  LAB_ram_0002a7b2: mov r29,r14
ram:0002a7b4  movea 0xfb,r0,r18
ram:0002a7b8  and r18,r14
ram:0002a7ba  andi 0x1,r10,r13
ram:0002a7be  shl 0x2,r13
ram:0002a7c0  or r13,r14
ram:0002a7c2  mov r14,r29
ram:0002a7c4  zxb r29
ram:0002a7c6  mov 0x1045a0f,r11
ram:0002a7cc  addi 0xe,r11,r12
ram:0002a7d0  ld.bu 0x0[r12],r17
ram:0002a7d4  andi 0x20,r17,r10
ram:0002a7d8  cmp r0,r10
ram:0002a7da  be 0x0002a7e0
ram:0002a7dc  mov 0x1,r10
ram:0002a7de  br 0x0002a7e2
ram:0002a7e0  LAB_ram_0002a7e0: mov 0x0,r10
ram:0002a7e2  LAB_ram_0002a7e2: mov r29,r16
ram:0002a7e4  movea 0xfd,r0,r18
ram:0002a7e8  and r18,r16
ram:0002a7ea  andi 0x1,r10,r15
ram:0002a7ee  shl 0x1,r15
ram:0002a7f0  or r15,r16
ram:0002a7f2  mov r16,r29
ram:0002a7f4  zxb r29
ram:0002a7f6  movhi 0x104,r0,r13
ram:0002a7fa  ld.bu 0x5a08[r13],r13
ram:0002a7fe  mov r13,r14
ram:0002a800  shr 0x5,r14
ram:0002a802  mov r14,r12
ram:0002a804  zxb r12
ram:0002a806  andi 0x1,r12,r11
ram:0002a80a  cmp r0,r11
ram:0002a80c  setfe r11
ram:0002a810  mov r29,r10
ram:0002a812  movea 0xdf,r0,r18
ram:0002a816  and r18,r10
ram:0002a818  andi 0x1,r11,r17
ram:0002a81c  shl 0x5,r17
ram:0002a81e  or r17,r10
ram:0002a820  mov r10,r29
ram:0002a822  zxb r29
ram:0002a824  mov 0x10459b6,r15
ram:0002a82a  addi 0xe,r15,r16
ram:0002a82e  ld.bu 0x0[r16],r13
ram:0002a832  mov r13,r14
ram:0002a834  shr 0x5,r14
ram:0002a836  mov r14,r12
ram:0002a838  zxb r12
ram:0002a83a  andi 0x1,r12,r11
ram:0002a83e  cmp r0,r11
ram:0002a840  setfe r11
ram:0002a844  mov r29,r10
ram:0002a846  movea 0xfe,r0,r18
ram:0002a84a  and r18,r10
ram:0002a84c  andi 0x1,r11,r17
ram:0002a850  or r17,r10
ram:0002a852  mov r10,r29
ram:0002a854  zxb r29
ram:0002a856  mov r26,r6
ram:0002a858  jarl 0x0001a1c2,lp
ram:0002a85c  st.b r29,0x0[r27]
ram:0002a860  mov r27,r11
ram:0002a862  mov r11,r10
ram:0002a864  ld.w 0x10[sp],lp
ram:0002a868  ld.w 0x0[sp],r29
ram:0002a86c  ld.w 0x4[sp],r28
ram:0002a870  ld.w 0x8[sp],r27
ram:0002a874  ld.w 0xc[sp],r26
ram:0002a878  addi 0x14,sp,sp
ram:0002a87c  jmp [lp]
*/
