// FUN_ram_000289ee @ ram:000289ee  (246 bytes)

byte * FUN_ram_000289ee(byte *param_1,undefined2 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined2 uVar5;
  
  bVar2 = DAT_ram_01045058 & 1;
  bVar3 = DAT_ram_01045a24 & 1;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar4 = DAT_ram_010459cb & 1;
  uVar5 = FUN_ram_0001aa26();
  *param_2 = uVar5;
  *param_1 = (bVar2 == 0) << 4 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000289ee  add -0x10,sp
ram:000289f0  st.w lp,0xc[sp]
ram:000289f4  st.w r27,0x8[sp]
ram:000289f8  st.w r28,0x4[sp]
ram:000289fc  st.w r29,0x0[sp]
ram:00028a00  mov r6,r28
ram:00028a02  mov r7,r27
ram:00028a04  mov 0x0,r29
ram:00028a06  movhi 0x104,r0,r17
ram:00028a0a  ld.bu 0x5058[r17],r17
ram:00028a0e  andi 0x1,r17,r17
ram:00028a12  mov r17,r10
ram:00028a14  mov r10,r16
ram:00028a16  cmp r0,r16
ram:00028a18  be 0x00028a1e
ram:00028a1a  mov 0x0,r10
ram:00028a1c  br 0x00028a20
ram:00028a1e  LAB_ram_00028a1e: mov 0x1,r10
ram:00028a20  LAB_ram_00028a20: mov r29,r15
ram:00028a22  movea 0xef,r0,r18
ram:00028a26  and r18,r15
ram:00028a28  andi 0x1,r10,r14
ram:00028a2c  shl 0x4,r14
ram:00028a2e  or r14,r15
ram:00028a30  mov r15,r29
ram:00028a32  zxb r29
ram:00028a34  mov 0x1045a0f,r12
ram:00028a3a  addi 0x15,r12,r13
ram:00028a3e  ld.bu 0x0[r13],r10
ram:00028a42  andi 0x1,r10,r11
ram:00028a46  cmp r0,r11
ram:00028a48  be 0x00028a4e
ram:00028a4a  mov 0x1,r10
ram:00028a4c  br 0x00028a50
ram:00028a4e  LAB_ram_00028a4e: mov 0x0,r10
ram:00028a50  LAB_ram_00028a50: mov r29,r17
ram:00028a52  movea 0xfd,r0,r18
ram:00028a56  and r18,r17
ram:00028a58  andi 0x1,r10,r16
ram:00028a5c  shl 0x1,r16
ram:00028a5e  or r16,r17
ram:00028a60  mov r17,r29
ram:00028a62  zxb r29
ram:00028a64  movhi 0x104,r0,r14
ram:00028a68  ld.bu 0x5a08[r14],r14
ram:00028a6c  mov r14,r15
ram:00028a6e  shr 0x5,r15
ram:00028a70  mov r15,r13
ram:00028a72  zxb r13
ram:00028a74  andi 0x1,r13,r12
ram:00028a78  cmp r0,r12
ram:00028a7a  setfe r10
ram:00028a7e  mov r29,r11
ram:00028a80  movea 0xdf,r0,r18
ram:00028a84  and r18,r11
ram:00028a86  andi 0x1,r10,r10
ram:00028a8a  shl 0x5,r10
ram:00028a8c  or r10,r11
ram:00028a8e  mov r11,r29
ram:00028a90  zxb r29
ram:00028a92  mov 0x10459b6,r16
ram:00028a98  addi 0x15,r16,r17
ram:00028a9c  ld.bu 0x0[r17],r14
ram:00028aa0  andi 0x1,r14,r15
ram:00028aa4  cmp r0,r15
ram:00028aa6  setfe r10
ram:00028aaa  mov r29,r13
ram:00028aac  movea 0xfe,r0,r18
ram:00028ab0  and r18,r13
ram:00028ab2  andi 0x1,r10,r12
ram:00028ab6  or r12,r13
ram:00028ab8  mov r13,r29
ram:00028aba  zxb r29
ram:00028abc  jarl 0x0001aa26,lp
ram:00028ac0  mov r10,r11
ram:00028ac2  st.h r11,0x0[r27]
ram:00028ac6  st.b r29,0x0[r28]
ram:00028aca  mov r28,r11
ram:00028acc  mov r11,r10
ram:00028ace  ld.w 0xc[sp],lp
ram:00028ad2  ld.w 0x0[sp],r29
ram:00028ad6  ld.w 0x4[sp],r28
ram:00028ada  ld.w 0x8[sp],r27
ram:00028ade  addi 0x10,sp,sp
ram:00028ae2  jmp [lp]
*/
