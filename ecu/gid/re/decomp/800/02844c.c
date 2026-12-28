// FUN_ram_0002844c @ ram:0002844c  (326 bytes)

byte * FUN_ram_0002844c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  undefined1 auStack_12 [2];
  
  iVar5 = FUN_ram_0001ad80(auStack_12);
  bVar3 = DAT_ram_01045058 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045058 & 1) == 0)) {
    DAT_ram_01045050 = DAT_ram_01045050 & 0xfb;
  }
  bVar4 = DAT_ram_01045a24 & 0x20;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459cb >> 5;
  *param_2 = (byte)(((uint)DAT_ram_01045050 << 0x1d) >> 0x1f);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002844c  addi -0x14,sp,sp
ram:00028450  st.w lp,0x10[sp]
ram:00028454  st.w r27,0xc[sp]
ram:00028458  st.w r28,0x8[sp]
ram:0002845c  st.w r29,0x4[sp]
ram:00028460  mov r6,r28
ram:00028462  mov r7,r27
ram:00028464  mov 0x0,r29
ram:00028466  movea 0x2,sp,r6
ram:0002846a  jarl 0x0001ad80,lp
ram:0002846e  mov r10,r11
ram:00028470  movhi 0x104,r0,r17
ram:00028474  ld.bu 0x5058[r17],r17
ram:00028478  andi 0x1,r17,r17
ram:0002847c  mov r17,r12
ram:0002847e  mov r11,r16
ram:00028480  cmp 0x1,r16
ram:00028482  be 0x0002848a
ram:00028484  mov r12,r15
ram:00028486  cmp r0,r15
ram:00028488  bne 0x00028492
ram:0002848a  LAB_ram_0002848a: movhi 0x104,r0,r1
ram:0002848e  clr1 0x2,0x5050[r1]
ram:00028492  LAB_ram_00028492: mov r12,r14
ram:00028494  cmp r0,r14
ram:00028496  be 0x0002849c
ram:00028498  mov 0x0,r12
ram:0002849a  br 0x0002849e
ram:0002849c  LAB_ram_0002849c: mov 0x1,r12
ram:0002849e  LAB_ram_0002849e: mov r29,r13
ram:000284a0  movea 0xef,r0,r18
ram:000284a4  and r18,r13
ram:000284a6  andi 0x1,r12,r12
ram:000284aa  shl 0x4,r12
ram:000284ac  or r12,r13
ram:000284ae  mov r13,r29
ram:000284b0  zxb r29
ram:000284b2  cmp r0,r11
ram:000284b4  be 0x000284ba
ram:000284b6  mov 0x1,r11
ram:000284b8  br 0x000284bc
ram:000284ba  LAB_ram_000284ba: mov 0x0,r11
ram:000284bc  LAB_ram_000284bc: mov r29,r10
ram:000284be  movea 0xfb,r0,r18
ram:000284c2  and r18,r10
ram:000284c4  andi 0x1,r11,r17
ram:000284c8  shl 0x2,r17
ram:000284ca  or r17,r10
ram:000284cc  mov r10,r29
ram:000284ce  zxb r29
ram:000284d0  mov 0x1045a0f,r15
ram:000284d6  addi 0x15,r15,r16
ram:000284da  ld.bu 0x0[r16],r13
ram:000284de  andi 0x20,r13,r14
ram:000284e2  cmp r0,r14
ram:000284e4  be 0x000284ea
ram:000284e6  mov 0x1,r11
ram:000284e8  br 0x000284ec
ram:000284ea  LAB_ram_000284ea: mov 0x0,r11
ram:000284ec  LAB_ram_000284ec: mov r29,r12
ram:000284ee  movea 0xfd,r0,r18
ram:000284f2  and r18,r12
ram:000284f4  andi 0x1,r11,r11
ram:000284f8  shl 0x1,r11
ram:000284fa  or r11,r12
ram:000284fc  mov r12,r29
ram:000284fe  zxb r29
ram:00028500  movhi 0x104,r0,r17
ram:00028504  ld.bu 0x5a08[r17],r17
ram:00028508  mov r17,r10
ram:0002850a  shr 0x5,r10
ram:0002850c  mov r10,r16
ram:0002850e  zxb r16
ram:00028510  andi 0x1,r16,r15
ram:00028514  cmp r0,r15
ram:00028516  setfe r11
ram:0002851a  mov r29,r14
ram:0002851c  movea 0xdf,r0,r18
ram:00028520  and r18,r14
ram:00028522  andi 0x1,r11,r13
ram:00028526  shl 0x5,r13
ram:00028528  or r13,r14
ram:0002852a  mov r14,r29
ram:0002852c  zxb r29
ram:0002852e  mov 0x10459b6,r11
ram:00028534  addi 0x15,r11,r12
ram:00028538  ld.bu 0x0[r12],r17
ram:0002853c  mov r17,r10
ram:0002853e  shr 0x5,r10
ram:00028540  mov r10,r16
ram:00028542  zxb r16
ram:00028544  andi 0x1,r16,r15
ram:00028548  cmp r0,r15
ram:0002854a  setfe r11
ram:0002854e  mov r29,r14
ram:00028550  movea 0xfe,r0,r18
ram:00028554  and r18,r14
ram:00028556  andi 0x1,r11,r13
ram:0002855a  or r13,r14
ram:0002855c  mov r14,r29
ram:0002855e  zxb r29
ram:00028560  movhi 0x104,r0,r12
ram:00028564  ld.bu 0x5050[r12],r12
ram:00028568  mov r12,r11
ram:0002856a  shl 0x1d,r11
ram:0002856c  shr 0x1f,r11
ram:0002856e  mov r11,r12
ram:00028570  st.b r12,0x0[r27]
ram:00028574  st.b r29,0x0[r28]
ram:00028578  mov r28,r11
ram:0002857a  mov r11,r10
ram:0002857c  ld.w 0x10[sp],lp
ram:00028580  ld.w 0x4[sp],r29
ram:00028584  ld.w 0x8[sp],r28
ram:00028588  ld.w 0xc[sp],r27
ram:0002858c  addi 0x14,sp,sp
ram:00028590  jmp [lp]
*/
