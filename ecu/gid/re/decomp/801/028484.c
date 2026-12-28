// FUN_ram_00028484 @ ram:00028484  (326 bytes)

byte * FUN_ram_00028484(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined1 auStack_12 [2];
  
  iVar5 = FUN_ram_0001ad80(auStack_12);
  bVar3 = DAT_ram_01045980 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045980 & 1) == 0)) {
    DAT_ram_01045978 = DAT_ram_01045978 & 0xfb;
  }
  bVar4 = DAT_ram_01046350 & 0x20;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f7 >> 5;
  *param_2 = (byte)(((uint)DAT_ram_01045978 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028484  addi -0x14,sp,sp
ram:00028488  st.w lp,0x10[sp]
ram:0002848c  st.w r27,0xc[sp]
ram:00028490  st.w r28,0x8[sp]
ram:00028494  st.w r29,0x4[sp]
ram:00028498  mov r6,r28
ram:0002849a  mov r7,r27
ram:0002849c  mov 0x0,r29
ram:0002849e  movea 0x2,sp,r6
ram:000284a2  jarl 0x0001ad80,lp
ram:000284a6  mov r10,r11
ram:000284a8  movhi 0x104,r0,r17
ram:000284ac  ld.bu 0x5980[r17],r17
ram:000284b0  andi 0x1,r17,r17
ram:000284b4  mov r17,r12
ram:000284b6  mov r11,r16
ram:000284b8  cmp 0x1,r16
ram:000284ba  be 0x000284c2
ram:000284bc  mov r12,r15
ram:000284be  cmp r0,r15
ram:000284c0  bne 0x000284ca
ram:000284c2  LAB_ram_000284c2: movhi 0x104,r0,r1
ram:000284c6  clr1 0x2,0x5978[r1]
ram:000284ca  LAB_ram_000284ca: mov r12,r14
ram:000284cc  cmp r0,r14
ram:000284ce  be 0x000284d4
ram:000284d0  mov 0x0,r12
ram:000284d2  br 0x000284d6
ram:000284d4  LAB_ram_000284d4: mov 0x1,r12
ram:000284d6  LAB_ram_000284d6: mov r29,r13
ram:000284d8  movea 0xef,r0,r18
ram:000284dc  and r18,r13
ram:000284de  andi 0x1,r12,r12
ram:000284e2  shl 0x4,r12
ram:000284e4  or r12,r13
ram:000284e6  mov r13,r29
ram:000284e8  zxb r29
ram:000284ea  cmp r0,r11
ram:000284ec  be 0x000284f2
ram:000284ee  mov 0x1,r11
ram:000284f0  br 0x000284f4
ram:000284f2  LAB_ram_000284f2: mov 0x0,r11
ram:000284f4  LAB_ram_000284f4: mov r29,r10
ram:000284f6  movea 0xfb,r0,r18
ram:000284fa  and r18,r10
ram:000284fc  andi 0x1,r11,r17
ram:00028500  shl 0x2,r17
ram:00028502  or r17,r10
ram:00028504  mov r10,r29
ram:00028506  zxb r29
ram:00028508  mov 0x104633b,r15
ram:0002850e  addi 0x15,r15,r16
ram:00028512  ld.bu 0x0[r16],r13
ram:00028516  andi 0x20,r13,r14
ram:0002851a  cmp r0,r14
ram:0002851c  be 0x00028522
ram:0002851e  mov 0x1,r11
ram:00028520  br 0x00028524
ram:00028522  LAB_ram_00028522: mov 0x0,r11
ram:00028524  LAB_ram_00028524: mov r29,r12
ram:00028526  movea 0xfd,r0,r18
ram:0002852a  and r18,r12
ram:0002852c  andi 0x1,r11,r11
ram:00028530  shl 0x1,r11
ram:00028532  or r11,r12
ram:00028534  mov r12,r29
ram:00028536  zxb r29
ram:00028538  movhi 0x104,r0,r17
ram:0002853c  ld.bu 0x6334[r17],r17
ram:00028540  mov r17,r10
ram:00028542  shr 0x5,r10
ram:00028544  mov r10,r16
ram:00028546  zxb r16
ram:00028548  andi 0x1,r16,r15
ram:0002854c  cmp r0,r15
ram:0002854e  setfe r11
ram:00028552  mov r29,r14
ram:00028554  movea 0xdf,r0,r18
ram:00028558  and r18,r14
ram:0002855a  andi 0x1,r11,r13
ram:0002855e  shl 0x5,r13
ram:00028560  or r13,r14
ram:00028562  mov r14,r29
ram:00028564  zxb r29
ram:00028566  mov 0x10462e2,r11
ram:0002856c  addi 0x15,r11,r12
ram:00028570  ld.bu 0x0[r12],r17
ram:00028574  mov r17,r10
ram:00028576  shr 0x5,r10
ram:00028578  mov r10,r16
ram:0002857a  zxb r16
ram:0002857c  andi 0x1,r16,r15
ram:00028580  cmp r0,r15
ram:00028582  setfe r11
ram:00028586  mov r29,r14
ram:00028588  movea 0xfe,r0,r18
ram:0002858c  and r18,r14
ram:0002858e  andi 0x1,r11,r13
ram:00028592  or r13,r14
ram:00028594  mov r14,r29
ram:00028596  zxb r29
ram:00028598  movhi 0x104,r0,r12
ram:0002859c  ld.bu 0x5978[r12],r12
ram:000285a0  mov r12,r11
ram:000285a2  shl 0x1d,r11
ram:000285a4  shr 0x1f,r11
ram:000285a6  mov r11,r12
ram:000285a8  st.b r12,0x0[r27]
ram:000285ac  st.b r29,0x0[r28]
ram:000285b0  mov r28,r11
ram:000285b2  mov r11,r10
ram:000285b4  ld.w 0x10[sp],lp
ram:000285b8  ld.w 0x4[sp],r29
ram:000285bc  ld.w 0x8[sp],r28
ram:000285c0  ld.w 0xc[sp],r27
ram:000285c4  addi 0x14,sp,sp
ram:000285c8  jmp [lp]
*/
