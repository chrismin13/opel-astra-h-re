// FUN_ram_00027608 @ ram:00027608  (292 bytes)

byte * FUN_ram_00027608(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a4a4(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a56a(0,1);
  }
  bVar3 = DAT_ram_01045a20 & 2;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x60) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010459c7 >> 1;
  FUN_ram_0001a4a4(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027608  addi -0x14,sp,sp
ram:0002760c  st.w lp,0x10[sp]
ram:00027610  st.w r26,0xc[sp]
ram:00027614  st.w r27,0x8[sp]
ram:00027618  st.w r28,0x4[sp]
ram:0002761c  st.w r29,0x0[sp]
ram:00027620  mov r6,r27
ram:00027622  mov r7,r26
ram:00027624  mov 0x0,r29
ram:00027626  mov r26,r6
ram:00027628  jarl 0x0001a4a4,lp
ram:0002762c  mov r10,r28
ram:0002762e  mov r28,r17
ram:00027630  cmp 0x1,r17
ram:00027632  bne 0x0002763e
ram:00027634  mov r28,r16
ram:00027636  mov r16,r7
ram:00027638  mov 0x0,r6
ram:0002763a  jarl 0x0001a56a,lp
ram:0002763e  LAB_ram_0002763e: mov r28,r15
ram:00027640  cmp r0,r15
ram:00027642  be 0x00027648
ram:00027644  mov 0x1,r10
ram:00027646  br 0x0002764a
ram:00027648  LAB_ram_00027648: mov 0x0,r10
ram:0002764a  LAB_ram_0002764a: mov r29,r14
ram:0002764c  movea 0xfb,r0,r18
ram:00027650  and r18,r14
ram:00027652  andi 0x1,r10,r13
ram:00027656  shl 0x2,r13
ram:00027658  or r13,r14
ram:0002765a  mov r14,r29
ram:0002765c  zxb r29
ram:0002765e  mov 0x1045a0f,r11
ram:00027664  addi 0x11,r11,r12
ram:00027668  ld.bu 0x0[r12],r17
ram:0002766c  andi 0x2,r17,r10
ram:00027670  cmp r0,r10
ram:00027672  be 0x00027678
ram:00027674  mov 0x1,r10
ram:00027676  br 0x0002767a
ram:00027678  LAB_ram_00027678: mov 0x0,r10
ram:0002767a  LAB_ram_0002767a: mov r29,r16
ram:0002767c  movea 0xfd,r0,r18
ram:00027680  and r18,r16
ram:00027682  andi 0x1,r10,r15
ram:00027686  shl 0x1,r15
ram:00027688  or r15,r16
ram:0002768a  mov r16,r29
ram:0002768c  zxb r29
ram:0002768e  mov 0x1,r15
ram:00027690  movhi 0x104,r0,r13
ram:00027694  ld.bu 0x5a08[r13],r13
ram:00027698  andi 0x20,r13,r14
ram:0002769c  cmp r0,r14
ram:0002769e  bne 0x000276b8
ram:000276a0  mov 0x1045a08,r11
ram:000276a6  addi 0x1,r11,r12
ram:000276aa  ld.bu 0x0[r12],r17
ram:000276ae  andi 0x60,r17,r10
ram:000276b2  cmp r0,r10
ram:000276b4  bne 0x000276b8
ram:000276b6  mov 0x0,r15
ram:000276b8  LAB_ram_000276b8: cmp r0,r15
ram:000276ba  setfe r10
ram:000276be  mov r29,r16
ram:000276c0  movea 0xdf,r0,r18
ram:000276c4  and r18,r16
ram:000276c6  andi 0x1,r10,r15
ram:000276ca  shl 0x5,r15
ram:000276cc  or r15,r16
ram:000276ce  mov r16,r29
ram:000276d0  zxb r29
ram:000276d2  mov 0x10459b6,r13
ram:000276d8  addi 0x11,r13,r14
ram:000276dc  ld.bu 0x0[r14],r11
ram:000276e0  mov r11,r12
ram:000276e2  shr 0x1,r12
ram:000276e4  mov r12,r10
ram:000276e6  zxb r10
ram:000276e8  andi 0x1,r10,r17
ram:000276ec  cmp r0,r17
ram:000276ee  setfe r10
ram:000276f2  mov r29,r16
ram:000276f4  movea 0xfe,r0,r18
ram:000276f8  and r18,r16
ram:000276fa  andi 0x1,r10,r15
ram:000276fe  or r15,r16
ram:00027700  mov r16,r29
ram:00027702  zxb r29
ram:00027704  mov r26,r6
ram:00027706  jarl 0x0001a4a4,lp
ram:0002770a  st.b r29,0x0[r27]
ram:0002770e  mov r27,r11
ram:00027710  mov r11,r10
ram:00027712  ld.w 0x10[sp],lp
ram:00027716  ld.w 0x0[sp],r29
ram:0002771a  ld.w 0x4[sp],r28
ram:0002771e  ld.w 0x8[sp],r27
ram:00027722  ld.w 0xc[sp],r26
ram:00027726  addi 0x14,sp,sp
ram:0002772a  jmp [lp]
*/
