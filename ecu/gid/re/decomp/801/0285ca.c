// FUN_ram_000285ca @ ram:000285ca  (282 bytes)

byte * FUN_ram_000285ca(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001ad80(param_2);
  bVar2 = DAT_ram_01045980 & 1;
  bVar3 = DAT_ram_01046351 & 1;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar4 = DAT_ram_010462f8 & 1;
  FUN_ram_0001ad80(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar5 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:000285ca  add -0x10,sp
ram:000285cc  st.w lp,0xc[sp]
ram:000285d0  st.w r27,0x8[sp]
ram:000285d4  st.w r28,0x4[sp]
ram:000285d8  st.w r29,0x0[sp]
ram:000285dc  mov r6,r28
ram:000285de  mov r7,r27
ram:000285e0  mov 0x0,r29
ram:000285e2  mov r27,r6
ram:000285e4  jarl 0x0001ad80,lp
ram:000285e8  mov r10,r11
ram:000285ea  movhi 0x104,r0,r17
ram:000285ee  ld.bu 0x5980[r17],r17
ram:000285f2  andi 0x1,r17,r17
ram:000285f6  mov r17,r10
ram:000285f8  mov r10,r16
ram:000285fa  cmp r0,r16
ram:000285fc  be 0x00028602
ram:000285fe  mov 0x0,r10
ram:00028600  br 0x00028604
ram:00028602  LAB_ram_00028602: mov 0x1,r10
ram:00028604  LAB_ram_00028604: mov r29,r15
ram:00028606  movea 0xef,r0,r18
ram:0002860a  and r18,r15
ram:0002860c  andi 0x1,r10,r14
ram:00028610  shl 0x4,r14
ram:00028612  or r14,r15
ram:00028614  mov r15,r29
ram:00028616  zxb r29
ram:00028618  mov r11,r13
ram:0002861a  cmp r0,r13
ram:0002861c  be 0x00028622
ram:0002861e  mov 0x1,r10
ram:00028620  br 0x00028624
ram:00028622  LAB_ram_00028622: mov 0x0,r10
ram:00028624  LAB_ram_00028624: mov r29,r12
ram:00028626  movea 0xfb,r0,r18
ram:0002862a  and r18,r12
ram:0002862c  andi 0x1,r10,r11
ram:00028630  shl 0x2,r11
ram:00028632  or r11,r12
ram:00028634  mov r12,r29
ram:00028636  zxb r29
ram:00028638  mov 0x104633b,r17
ram:0002863e  addi 0x16,r17,r10
ram:00028642  ld.bu 0x0[r10],r15
ram:00028646  andi 0x1,r15,r16
ram:0002864a  cmp r0,r16
ram:0002864c  be 0x00028652
ram:0002864e  mov 0x1,r10
ram:00028650  br 0x00028654
ram:00028652  LAB_ram_00028652: mov 0x0,r10
ram:00028654  LAB_ram_00028654: mov r29,r14
ram:00028656  movea 0xfd,r0,r18
ram:0002865a  and r18,r14
ram:0002865c  andi 0x1,r10,r13
ram:00028660  shl 0x1,r13
ram:00028662  or r13,r14
ram:00028664  mov r14,r29
ram:00028666  zxb r29
ram:00028668  movhi 0x104,r0,r11
ram:0002866c  ld.bu 0x6334[r11],r11
ram:00028670  mov r11,r12
ram:00028672  shr 0x5,r12
ram:00028674  mov r12,r10
ram:00028676  zxb r10
ram:00028678  andi 0x1,r10,r17
ram:0002867c  cmp r0,r17
ram:0002867e  setfe r10
ram:00028682  mov r29,r16
ram:00028684  movea 0xdf,r0,r18
ram:00028688  and r18,r16
ram:0002868a  andi 0x1,r10,r15
ram:0002868e  shl 0x5,r15
ram:00028690  or r15,r16
ram:00028692  mov r16,r29
ram:00028694  zxb r29
ram:00028696  mov 0x10462e2,r13
ram:0002869c  addi 0x16,r13,r14
ram:000286a0  ld.bu 0x0[r14],r11
ram:000286a4  andi 0x1,r11,r12
ram:000286a8  cmp r0,r12
ram:000286aa  setfe r11
ram:000286ae  mov r29,r10
ram:000286b0  movea 0xfe,r0,r18
ram:000286b4  and r18,r10
ram:000286b6  andi 0x1,r11,r17
ram:000286ba  or r17,r10
ram:000286bc  mov r10,r29
ram:000286be  zxb r29
ram:000286c0  mov r27,r6
ram:000286c2  jarl 0x0001ad80,lp
ram:000286c6  st.b r29,0x0[r28]
ram:000286ca  mov r28,r11
ram:000286cc  mov r11,r10
ram:000286ce  ld.w 0xc[sp],lp
ram:000286d2  ld.w 0x0[sp],r29
ram:000286d6  ld.w 0x4[sp],r28
ram:000286da  ld.w 0x8[sp],r27
ram:000286de  addi 0x10,sp,sp
ram:000286e2  jmp [lp]
*/
