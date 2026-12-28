// FUN_ram_00027888 @ ram:00027888  (332 bytes)

byte * FUN_ram_00027888(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001af4e(param_2);
  bVar3 = DAT_ram_01045980 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045980 & 1) == 0)) {
    iVar5 = 1;
    FUN_ram_0001b038(0,1);
  }
  bVar4 = DAT_ram_01046351 & 0x10;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f8 >> 4;
  FUN_ram_0001af4e(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027888  addi -0x18,sp,sp
ram:0002788c  st.w lp,0x14[sp]
ram:00027890  st.w r25,0x10[sp]
ram:00027894  st.w r26,0xc[sp]
ram:00027898  st.w r27,0x8[sp]
ram:0002789c  st.w r28,0x4[sp]
ram:000278a0  st.w r29,0x0[sp]
ram:000278a4  mov r6,r26
ram:000278a6  mov r7,r25
ram:000278a8  mov 0x0,r29
ram:000278aa  mov r25,r6
ram:000278ac  jarl 0x0001af4e,lp
ram:000278b0  mov r10,r28
ram:000278b2  movhi 0x104,r0,r17
ram:000278b6  ld.bu 0x5980[r17],r17
ram:000278ba  andi 0x1,r17,r17
ram:000278be  mov r17,r27
ram:000278c0  mov r28,r16
ram:000278c2  cmp 0x1,r16
ram:000278c4  be 0x000278cc
ram:000278c6  mov r27,r15
ram:000278c8  cmp r0,r15
ram:000278ca  bne 0x000278d8
ram:000278cc  LAB_ram_000278cc: mov 0x1,r28
ram:000278ce  mov r28,r14
ram:000278d0  mov r14,r7
ram:000278d2  mov 0x0,r6
ram:000278d4  jarl 0x0001b038,lp
ram:000278d8  LAB_ram_000278d8: mov r27,r13
ram:000278da  cmp r0,r13
ram:000278dc  be 0x000278e2
ram:000278de  mov 0x0,r10
ram:000278e0  br 0x000278e4
ram:000278e2  LAB_ram_000278e2: mov 0x1,r10
ram:000278e4  LAB_ram_000278e4: mov r29,r12
ram:000278e6  movea 0xef,r0,r18
ram:000278ea  and r18,r12
ram:000278ec  andi 0x1,r10,r11
ram:000278f0  shl 0x4,r11
ram:000278f2  or r11,r12
ram:000278f4  mov r12,r29
ram:000278f6  zxb r29
ram:000278f8  mov r28,r10
ram:000278fa  cmp r0,r10
ram:000278fc  be 0x00027902
ram:000278fe  mov 0x1,r10
ram:00027900  br 0x00027904
ram:00027902  LAB_ram_00027902: mov 0x0,r10
ram:00027904  LAB_ram_00027904: mov r29,r17
ram:00027906  movea 0xfb,r0,r18
ram:0002790a  and r18,r17
ram:0002790c  andi 0x1,r10,r16
ram:00027910  shl 0x2,r16
ram:00027912  or r16,r17
ram:00027914  mov r17,r29
ram:00027916  zxb r29
ram:00027918  mov 0x104633b,r14
ram:0002791e  addi 0x16,r14,r15
ram:00027922  ld.bu 0x0[r15],r12
ram:00027926  andi 0x10,r12,r13
ram:0002792a  cmp r0,r13
ram:0002792c  be 0x00027932
ram:0002792e  mov 0x1,r10
ram:00027930  br 0x00027934
ram:00027932  LAB_ram_00027932: mov 0x0,r10
ram:00027934  LAB_ram_00027934: mov r29,r11
ram:00027936  movea 0xfd,r0,r18
ram:0002793a  and r18,r11
ram:0002793c  andi 0x1,r10,r10
ram:00027940  shl 0x1,r10
ram:00027942  or r10,r11
ram:00027944  mov r11,r29
ram:00027946  zxb r29
ram:00027948  movhi 0x104,r0,r16
ram:0002794c  ld.bu 0x6334[r16],r16
ram:00027950  mov r16,r17
ram:00027952  shr 0x5,r17
ram:00027954  mov r17,r15
ram:00027956  zxb r15
ram:00027958  andi 0x1,r15,r14
ram:0002795c  cmp r0,r14
ram:0002795e  setfe r10
ram:00027962  mov r29,r13
ram:00027964  movea 0xdf,r0,r18
ram:00027968  and r18,r13
ram:0002796a  andi 0x1,r10,r12
ram:0002796e  shl 0x5,r12
ram:00027970  or r12,r13
ram:00027972  mov r13,r29
ram:00027974  zxb r29
ram:00027976  mov 0x10462e2,r10
ram:0002797c  addi 0x16,r10,r11
ram:00027980  ld.bu 0x0[r11],r16
ram:00027984  mov r16,r17
ram:00027986  shr 0x4,r17
ram:00027988  mov r17,r15
ram:0002798a  zxb r15
ram:0002798c  andi 0x1,r15,r14
ram:00027990  cmp r0,r14
ram:00027992  setfe r10
ram:00027996  mov r29,r13
ram:00027998  movea 0xfe,r0,r18
ram:0002799c  and r18,r13
ram:0002799e  andi 0x1,r10,r12
ram:000279a2  or r12,r13
ram:000279a4  mov r13,r29
ram:000279a6  zxb r29
ram:000279a8  mov r25,r6
ram:000279aa  jarl 0x0001af4e,lp
ram:000279ae  st.b r29,0x0[r26]
ram:000279b2  mov r26,r11
ram:000279b4  mov r11,r10
ram:000279b6  ld.w 0x14[sp],lp
ram:000279ba  ld.w 0x0[sp],r29
ram:000279be  ld.w 0x4[sp],r28
ram:000279c2  ld.w 0x8[sp],r27
ram:000279c6  ld.w 0xc[sp],r26
ram:000279ca  ld.w 0x10[sp],r25
ram:000279ce  addi 0x18,sp,sp
ram:000279d2  jmp [lp]
*/
