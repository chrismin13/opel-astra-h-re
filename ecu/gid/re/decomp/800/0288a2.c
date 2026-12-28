// FUN_ram_000288a2 @ ram:000288a2  (332 bytes)

byte * FUN_ram_000288a2(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001aede(param_2);
  bVar3 = DAT_ram_01045058 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045058 & 1) == 0)) {
    iVar5 = 1;
    FUN_ram_0001afbe(0,1);
  }
  bVar4 = DAT_ram_01045a25 & 8;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459cc >> 3;
  FUN_ram_0001aede(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000288a2  addi -0x18,sp,sp
ram:000288a6  st.w lp,0x14[sp]
ram:000288aa  st.w r25,0x10[sp]
ram:000288ae  st.w r26,0xc[sp]
ram:000288b2  st.w r27,0x8[sp]
ram:000288b6  st.w r28,0x4[sp]
ram:000288ba  st.w r29,0x0[sp]
ram:000288be  mov r6,r26
ram:000288c0  mov r7,r25
ram:000288c2  mov 0x0,r29
ram:000288c4  mov r25,r6
ram:000288c6  jarl 0x0001aede,lp
ram:000288ca  mov r10,r28
ram:000288cc  movhi 0x104,r0,r17
ram:000288d0  ld.bu 0x5058[r17],r17
ram:000288d4  andi 0x1,r17,r17
ram:000288d8  mov r17,r27
ram:000288da  mov r28,r16
ram:000288dc  cmp 0x1,r16
ram:000288de  be 0x000288e6
ram:000288e0  mov r27,r15
ram:000288e2  cmp r0,r15
ram:000288e4  bne 0x000288f2
ram:000288e6  LAB_ram_000288e6: mov 0x1,r28
ram:000288e8  mov r28,r14
ram:000288ea  mov r14,r7
ram:000288ec  mov 0x0,r6
ram:000288ee  jarl 0x0001afbe,lp
ram:000288f2  LAB_ram_000288f2: mov r27,r13
ram:000288f4  cmp r0,r13
ram:000288f6  be 0x000288fc
ram:000288f8  mov 0x0,r10
ram:000288fa  br 0x000288fe
ram:000288fc  LAB_ram_000288fc: mov 0x1,r10
ram:000288fe  LAB_ram_000288fe: mov r29,r12
ram:00028900  movea 0xef,r0,r18
ram:00028904  and r18,r12
ram:00028906  andi 0x1,r10,r11
ram:0002890a  shl 0x4,r11
ram:0002890c  or r11,r12
ram:0002890e  mov r12,r29
ram:00028910  zxb r29
ram:00028912  mov r28,r10
ram:00028914  cmp r0,r10
ram:00028916  be 0x0002891c
ram:00028918  mov 0x1,r10
ram:0002891a  br 0x0002891e
ram:0002891c  LAB_ram_0002891c: mov 0x0,r10
ram:0002891e  LAB_ram_0002891e: mov r29,r17
ram:00028920  movea 0xfb,r0,r18
ram:00028924  and r18,r17
ram:00028926  andi 0x1,r10,r16
ram:0002892a  shl 0x2,r16
ram:0002892c  or r16,r17
ram:0002892e  mov r17,r29
ram:00028930  zxb r29
ram:00028932  mov 0x1045a0f,r14
ram:00028938  addi 0x16,r14,r15
ram:0002893c  ld.bu 0x0[r15],r12
ram:00028940  andi 0x8,r12,r13
ram:00028944  cmp r0,r13
ram:00028946  be 0x0002894c
ram:00028948  mov 0x1,r10
ram:0002894a  br 0x0002894e
ram:0002894c  LAB_ram_0002894c: mov 0x0,r10
ram:0002894e  LAB_ram_0002894e: mov r29,r11
ram:00028950  movea 0xfd,r0,r18
ram:00028954  and r18,r11
ram:00028956  andi 0x1,r10,r10
ram:0002895a  shl 0x1,r10
ram:0002895c  or r10,r11
ram:0002895e  mov r11,r29
ram:00028960  zxb r29
ram:00028962  movhi 0x104,r0,r16
ram:00028966  ld.bu 0x5a08[r16],r16
ram:0002896a  mov r16,r17
ram:0002896c  shr 0x5,r17
ram:0002896e  mov r17,r15
ram:00028970  zxb r15
ram:00028972  andi 0x1,r15,r14
ram:00028976  cmp r0,r14
ram:00028978  setfe r10
ram:0002897c  mov r29,r13
ram:0002897e  movea 0xdf,r0,r18
ram:00028982  and r18,r13
ram:00028984  andi 0x1,r10,r12
ram:00028988  shl 0x5,r12
ram:0002898a  or r12,r13
ram:0002898c  mov r13,r29
ram:0002898e  zxb r29
ram:00028990  mov 0x10459b6,r10
ram:00028996  addi 0x16,r10,r11
ram:0002899a  ld.bu 0x0[r11],r16
ram:0002899e  mov r16,r17
ram:000289a0  shr 0x3,r17
ram:000289a2  mov r17,r15
ram:000289a4  zxb r15
ram:000289a6  andi 0x1,r15,r14
ram:000289aa  cmp r0,r14
ram:000289ac  setfe r10
ram:000289b0  mov r29,r13
ram:000289b2  movea 0xfe,r0,r18
ram:000289b6  and r18,r13
ram:000289b8  andi 0x1,r10,r12
ram:000289bc  or r12,r13
ram:000289be  mov r13,r29
ram:000289c0  zxb r29
ram:000289c2  mov r25,r6
ram:000289c4  jarl 0x0001aede,lp
ram:000289c8  st.b r29,0x0[r26]
ram:000289cc  mov r26,r11
ram:000289ce  mov r11,r10
ram:000289d0  ld.w 0x14[sp],lp
ram:000289d4  ld.w 0x0[sp],r29
ram:000289d8  ld.w 0x4[sp],r28
ram:000289dc  ld.w 0x8[sp],r27
ram:000289e0  ld.w 0xc[sp],r26
ram:000289e4  ld.w 0x10[sp],r25
ram:000289e8  addi 0x18,sp,sp
ram:000289ec  jmp [lp]
*/
