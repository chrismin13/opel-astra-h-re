// FUN_ram_0002878c @ ram:0002878c  (334 bytes)

byte * FUN_ram_0002878c(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001a984(param_2);
  bVar3 = DAT_ram_01045980 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045980 & 1) == 0)) {
    iVar5 = 1;
    FUN_ram_0001a9d0(0x71,1);
  }
  bVar4 = DAT_ram_0104634f & 4;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462f6 >> 2;
  FUN_ram_0001a984(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002878c  addi -0x18,sp,sp
ram:00028790  st.w lp,0x14[sp]
ram:00028794  st.w r25,0x10[sp]
ram:00028798  st.w r26,0xc[sp]
ram:0002879c  st.w r27,0x8[sp]
ram:000287a0  st.w r28,0x4[sp]
ram:000287a4  st.w r29,0x0[sp]
ram:000287a8  mov r6,r26
ram:000287aa  mov r7,r25
ram:000287ac  mov 0x0,r29
ram:000287ae  mov r25,r6
ram:000287b0  jarl 0x0001a984,lp
ram:000287b4  mov r10,r28
ram:000287b6  movhi 0x104,r0,r17
ram:000287ba  ld.bu 0x5980[r17],r17
ram:000287be  andi 0x1,r17,r17
ram:000287c2  mov r17,r27
ram:000287c4  mov r28,r16
ram:000287c6  cmp 0x1,r16
ram:000287c8  be 0x000287d0
ram:000287ca  mov r27,r15
ram:000287cc  cmp r0,r15
ram:000287ce  bne 0x000287de
ram:000287d0  LAB_ram_000287d0: mov 0x1,r28
ram:000287d2  mov r28,r14
ram:000287d4  mov r14,r7
ram:000287d6  movea 0x71,r0,r6
ram:000287da  jarl 0x0001a9d0,lp
ram:000287de  LAB_ram_000287de: mov r27,r13
ram:000287e0  cmp r0,r13
ram:000287e2  be 0x000287e8
ram:000287e4  mov 0x0,r10
ram:000287e6  br 0x000287ea
ram:000287e8  LAB_ram_000287e8: mov 0x1,r10
ram:000287ea  LAB_ram_000287ea: mov r29,r12
ram:000287ec  movea 0xef,r0,r18
ram:000287f0  and r18,r12
ram:000287f2  andi 0x1,r10,r11
ram:000287f6  shl 0x4,r11
ram:000287f8  or r11,r12
ram:000287fa  mov r12,r29
ram:000287fc  zxb r29
ram:000287fe  mov r28,r10
ram:00028800  cmp r0,r10
ram:00028802  be 0x00028808
ram:00028804  mov 0x1,r10
ram:00028806  br 0x0002880a
ram:00028808  LAB_ram_00028808: mov 0x0,r10
ram:0002880a  LAB_ram_0002880a: mov r29,r17
ram:0002880c  movea 0xfb,r0,r18
ram:00028810  and r18,r17
ram:00028812  andi 0x1,r10,r16
ram:00028816  shl 0x2,r16
ram:00028818  or r16,r17
ram:0002881a  mov r17,r29
ram:0002881c  zxb r29
ram:0002881e  mov 0x104633b,r14
ram:00028824  addi 0x14,r14,r15
ram:00028828  ld.bu 0x0[r15],r12
ram:0002882c  andi 0x4,r12,r13
ram:00028830  cmp r0,r13
ram:00028832  be 0x00028838
ram:00028834  mov 0x1,r10
ram:00028836  br 0x0002883a
ram:00028838  LAB_ram_00028838: mov 0x0,r10
ram:0002883a  LAB_ram_0002883a: mov r29,r11
ram:0002883c  movea 0xfd,r0,r18
ram:00028840  and r18,r11
ram:00028842  andi 0x1,r10,r10
ram:00028846  shl 0x1,r10
ram:00028848  or r10,r11
ram:0002884a  mov r11,r29
ram:0002884c  zxb r29
ram:0002884e  movhi 0x104,r0,r16
ram:00028852  ld.bu 0x6334[r16],r16
ram:00028856  mov r16,r17
ram:00028858  shr 0x5,r17
ram:0002885a  mov r17,r15
ram:0002885c  zxb r15
ram:0002885e  andi 0x1,r15,r14
ram:00028862  cmp r0,r14
ram:00028864  setfe r10
ram:00028868  mov r29,r13
ram:0002886a  movea 0xdf,r0,r18
ram:0002886e  and r18,r13
ram:00028870  andi 0x1,r10,r12
ram:00028874  shl 0x5,r12
ram:00028876  or r12,r13
ram:00028878  mov r13,r29
ram:0002887a  zxb r29
ram:0002887c  mov 0x10462e2,r10
ram:00028882  addi 0x14,r10,r11
ram:00028886  ld.bu 0x0[r11],r16
ram:0002888a  mov r16,r17
ram:0002888c  shr 0x2,r17
ram:0002888e  mov r17,r15
ram:00028890  zxb r15
ram:00028892  andi 0x1,r15,r14
ram:00028896  cmp r0,r14
ram:00028898  setfe r10
ram:0002889c  mov r29,r13
ram:0002889e  movea 0xfe,r0,r18
ram:000288a2  and r18,r13
ram:000288a4  andi 0x1,r10,r12
ram:000288a8  or r12,r13
ram:000288aa  mov r13,r29
ram:000288ac  zxb r29
ram:000288ae  mov r25,r6
ram:000288b0  jarl 0x0001a984,lp
ram:000288b4  st.b r29,0x0[r26]
ram:000288b8  mov r26,r11
ram:000288ba  mov r11,r10
ram:000288bc  ld.w 0x14[sp],lp
ram:000288c0  ld.w 0x0[sp],r29
ram:000288c4  ld.w 0x4[sp],r28
ram:000288c8  ld.w 0x8[sp],r27
ram:000288cc  ld.w 0xc[sp],r26
ram:000288d0  ld.w 0x10[sp],r25
ram:000288d4  addi 0x18,sp,sp
ram:000288d8  jmp [lp]
*/
