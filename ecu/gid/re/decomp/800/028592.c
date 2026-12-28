// FUN_ram_00028592 @ ram:00028592  (282 bytes)

byte * FUN_ram_00028592(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001ad80(param_2);
  bVar2 = DAT_ram_01045058 & 1;
  bVar3 = DAT_ram_01045a25 & 1;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar4 = DAT_ram_010459cc & 1;
  FUN_ram_0001ad80(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar5 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028592  add -0x10,sp
ram:00028594  st.w lp,0xc[sp]
ram:00028598  st.w r27,0x8[sp]
ram:0002859c  st.w r28,0x4[sp]
ram:000285a0  st.w r29,0x0[sp]
ram:000285a4  mov r6,r28
ram:000285a6  mov r7,r27
ram:000285a8  mov 0x0,r29
ram:000285aa  mov r27,r6
ram:000285ac  jarl 0x0001ad80,lp
ram:000285b0  mov r10,r11
ram:000285b2  movhi 0x104,r0,r17
ram:000285b6  ld.bu 0x5058[r17],r17
ram:000285ba  andi 0x1,r17,r17
ram:000285be  mov r17,r10
ram:000285c0  mov r10,r16
ram:000285c2  cmp r0,r16
ram:000285c4  be 0x000285ca
ram:000285c6  mov 0x0,r10
ram:000285c8  br 0x000285cc
ram:000285ca  LAB_ram_000285ca: mov 0x1,r10
ram:000285cc  LAB_ram_000285cc: mov r29,r15
ram:000285ce  movea 0xef,r0,r18
ram:000285d2  and r18,r15
ram:000285d4  andi 0x1,r10,r14
ram:000285d8  shl 0x4,r14
ram:000285da  or r14,r15
ram:000285dc  mov r15,r29
ram:000285de  zxb r29
ram:000285e0  mov r11,r13
ram:000285e2  cmp r0,r13
ram:000285e4  be 0x000285ea
ram:000285e6  mov 0x1,r10
ram:000285e8  br 0x000285ec
ram:000285ea  LAB_ram_000285ea: mov 0x0,r10
ram:000285ec  LAB_ram_000285ec: mov r29,r12
ram:000285ee  movea 0xfb,r0,r18
ram:000285f2  and r18,r12
ram:000285f4  andi 0x1,r10,r11
ram:000285f8  shl 0x2,r11
ram:000285fa  or r11,r12
ram:000285fc  mov r12,r29
ram:000285fe  zxb r29
ram:00028600  mov 0x1045a0f,r17
ram:00028606  addi 0x16,r17,r10
ram:0002860a  ld.bu 0x0[r10],r15
ram:0002860e  andi 0x1,r15,r16
ram:00028612  cmp r0,r16
ram:00028614  be 0x0002861a
ram:00028616  mov 0x1,r10
ram:00028618  br 0x0002861c
ram:0002861a  LAB_ram_0002861a: mov 0x0,r10
ram:0002861c  LAB_ram_0002861c: mov r29,r14
ram:0002861e  movea 0xfd,r0,r18
ram:00028622  and r18,r14
ram:00028624  andi 0x1,r10,r13
ram:00028628  shl 0x1,r13
ram:0002862a  or r13,r14
ram:0002862c  mov r14,r29
ram:0002862e  zxb r29
ram:00028630  movhi 0x104,r0,r11
ram:00028634  ld.bu 0x5a08[r11],r11
ram:00028638  mov r11,r12
ram:0002863a  shr 0x5,r12
ram:0002863c  mov r12,r10
ram:0002863e  zxb r10
ram:00028640  andi 0x1,r10,r17
ram:00028644  cmp r0,r17
ram:00028646  setfe r10
ram:0002864a  mov r29,r16
ram:0002864c  movea 0xdf,r0,r18
ram:00028650  and r18,r16
ram:00028652  andi 0x1,r10,r15
ram:00028656  shl 0x5,r15
ram:00028658  or r15,r16
ram:0002865a  mov r16,r29
ram:0002865c  zxb r29
ram:0002865e  mov 0x10459b6,r13
ram:00028664  addi 0x16,r13,r14
ram:00028668  ld.bu 0x0[r14],r11
ram:0002866c  andi 0x1,r11,r12
ram:00028670  cmp r0,r12
ram:00028672  setfe r11
ram:00028676  mov r29,r10
ram:00028678  movea 0xfe,r0,r18
ram:0002867c  and r18,r10
ram:0002867e  andi 0x1,r11,r17
ram:00028682  or r17,r10
ram:00028684  mov r10,r29
ram:00028686  zxb r29
ram:00028688  mov r27,r6
ram:0002868a  jarl 0x0001ad80,lp
ram:0002868e  st.b r29,0x0[r28]
ram:00028692  mov r28,r11
ram:00028694  mov r11,r10
ram:00028696  ld.w 0xc[sp],lp
ram:0002869a  ld.w 0x0[sp],r29
ram:0002869e  ld.w 0x4[sp],r28
ram:000286a2  ld.w 0x8[sp],r27
ram:000286a6  addi 0x10,sp,sp
ram:000286aa  jmp [lp]
*/
