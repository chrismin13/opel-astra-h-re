// FUN_ram_00027850 @ ram:00027850  (332 bytes)

byte * FUN_ram_00027850(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001af4e(param_2);
  bVar3 = DAT_ram_01045058 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045058 & 1) == 0)) {
    iVar5 = 1;
    FUN_ram_0001b038(0,1);
  }
  bVar4 = DAT_ram_01045a25 & 0x10;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459cc >> 4;
  FUN_ram_0001af4e(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027850  addi -0x18,sp,sp
ram:00027854  st.w lp,0x14[sp]
ram:00027858  st.w r25,0x10[sp]
ram:0002785c  st.w r26,0xc[sp]
ram:00027860  st.w r27,0x8[sp]
ram:00027864  st.w r28,0x4[sp]
ram:00027868  st.w r29,0x0[sp]
ram:0002786c  mov r6,r26
ram:0002786e  mov r7,r25
ram:00027870  mov 0x0,r29
ram:00027872  mov r25,r6
ram:00027874  jarl 0x0001af4e,lp
ram:00027878  mov r10,r28
ram:0002787a  movhi 0x104,r0,r17
ram:0002787e  ld.bu 0x5058[r17],r17
ram:00027882  andi 0x1,r17,r17
ram:00027886  mov r17,r27
ram:00027888  mov r28,r16
ram:0002788a  cmp 0x1,r16
ram:0002788c  be 0x00027894
ram:0002788e  mov r27,r15
ram:00027890  cmp r0,r15
ram:00027892  bne 0x000278a0
ram:00027894  LAB_ram_00027894: mov 0x1,r28
ram:00027896  mov r28,r14
ram:00027898  mov r14,r7
ram:0002789a  mov 0x0,r6
ram:0002789c  jarl 0x0001b038,lp
ram:000278a0  LAB_ram_000278a0: mov r27,r13
ram:000278a2  cmp r0,r13
ram:000278a4  be 0x000278aa
ram:000278a6  mov 0x0,r10
ram:000278a8  br 0x000278ac
ram:000278aa  LAB_ram_000278aa: mov 0x1,r10
ram:000278ac  LAB_ram_000278ac: mov r29,r12
ram:000278ae  movea 0xef,r0,r18
ram:000278b2  and r18,r12
ram:000278b4  andi 0x1,r10,r11
ram:000278b8  shl 0x4,r11
ram:000278ba  or r11,r12
ram:000278bc  mov r12,r29
ram:000278be  zxb r29
ram:000278c0  mov r28,r10
ram:000278c2  cmp r0,r10
ram:000278c4  be 0x000278ca
ram:000278c6  mov 0x1,r10
ram:000278c8  br 0x000278cc
ram:000278ca  LAB_ram_000278ca: mov 0x0,r10
ram:000278cc  LAB_ram_000278cc: mov r29,r17
ram:000278ce  movea 0xfb,r0,r18
ram:000278d2  and r18,r17
ram:000278d4  andi 0x1,r10,r16
ram:000278d8  shl 0x2,r16
ram:000278da  or r16,r17
ram:000278dc  mov r17,r29
ram:000278de  zxb r29
ram:000278e0  mov 0x1045a0f,r14
ram:000278e6  addi 0x16,r14,r15
ram:000278ea  ld.bu 0x0[r15],r12
ram:000278ee  andi 0x10,r12,r13
ram:000278f2  cmp r0,r13
ram:000278f4  be 0x000278fa
ram:000278f6  mov 0x1,r10
ram:000278f8  br 0x000278fc
ram:000278fa  LAB_ram_000278fa: mov 0x0,r10
ram:000278fc  LAB_ram_000278fc: mov r29,r11
ram:000278fe  movea 0xfd,r0,r18
ram:00027902  and r18,r11
ram:00027904  andi 0x1,r10,r10
ram:00027908  shl 0x1,r10
ram:0002790a  or r10,r11
ram:0002790c  mov r11,r29
ram:0002790e  zxb r29
ram:00027910  movhi 0x104,r0,r16
ram:00027914  ld.bu 0x5a08[r16],r16
ram:00027918  mov r16,r17
ram:0002791a  shr 0x5,r17
ram:0002791c  mov r17,r15
ram:0002791e  zxb r15
ram:00027920  andi 0x1,r15,r14
ram:00027924  cmp r0,r14
ram:00027926  setfe r10
ram:0002792a  mov r29,r13
ram:0002792c  movea 0xdf,r0,r18
ram:00027930  and r18,r13
ram:00027932  andi 0x1,r10,r12
ram:00027936  shl 0x5,r12
ram:00027938  or r12,r13
ram:0002793a  mov r13,r29
ram:0002793c  zxb r29
ram:0002793e  mov 0x10459b6,r10
ram:00027944  addi 0x16,r10,r11
ram:00027948  ld.bu 0x0[r11],r16
ram:0002794c  mov r16,r17
ram:0002794e  shr 0x4,r17
ram:00027950  mov r17,r15
ram:00027952  zxb r15
ram:00027954  andi 0x1,r15,r14
ram:00027958  cmp r0,r14
ram:0002795a  setfe r10
ram:0002795e  mov r29,r13
ram:00027960  movea 0xfe,r0,r18
ram:00027964  and r18,r13
ram:00027966  andi 0x1,r10,r12
ram:0002796a  or r12,r13
ram:0002796c  mov r13,r29
ram:0002796e  zxb r29
ram:00027970  mov r25,r6
ram:00027972  jarl 0x0001af4e,lp
ram:00027976  st.b r29,0x0[r26]
ram:0002797a  mov r26,r11
ram:0002797c  mov r11,r10
ram:0002797e  ld.w 0x14[sp],lp
ram:00027982  ld.w 0x0[sp],r29
ram:00027986  ld.w 0x4[sp],r28
ram:0002798a  ld.w 0x8[sp],r27
ram:0002798e  ld.w 0xc[sp],r26
ram:00027992  ld.w 0x10[sp],r25
ram:00027996  addi 0x18,sp,sp
ram:0002799a  jmp [lp]
*/
