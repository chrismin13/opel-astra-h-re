// FUN_ram_00027640 @ ram:00027640  (292 bytes)

byte * FUN_ram_00027640(byte *param_1,undefined4 param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a4a4(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a56a(0,1);
  }
  bVar3 = DAT_ram_0104634c & 2;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x20) == 0) && ((DAT_ram_01046335 & 0x60) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f3 >> 1;
  FUN_ram_0001a4a4(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027640  addi -0x14,sp,sp
ram:00027644  st.w lp,0x10[sp]
ram:00027648  st.w r26,0xc[sp]
ram:0002764c  st.w r27,0x8[sp]
ram:00027650  st.w r28,0x4[sp]
ram:00027654  st.w r29,0x0[sp]
ram:00027658  mov r6,r27
ram:0002765a  mov r7,r26
ram:0002765c  mov 0x0,r29
ram:0002765e  mov r26,r6
ram:00027660  jarl 0x0001a4a4,lp
ram:00027664  mov r10,r28
ram:00027666  mov r28,r17
ram:00027668  cmp 0x1,r17
ram:0002766a  bne 0x00027676
ram:0002766c  mov r28,r16
ram:0002766e  mov r16,r7
ram:00027670  mov 0x0,r6
ram:00027672  jarl 0x0001a56a,lp
ram:00027676  LAB_ram_00027676: mov r28,r15
ram:00027678  cmp r0,r15
ram:0002767a  be 0x00027680
ram:0002767c  mov 0x1,r10
ram:0002767e  br 0x00027682
ram:00027680  LAB_ram_00027680: mov 0x0,r10
ram:00027682  LAB_ram_00027682: mov r29,r14
ram:00027684  movea 0xfb,r0,r18
ram:00027688  and r18,r14
ram:0002768a  andi 0x1,r10,r13
ram:0002768e  shl 0x2,r13
ram:00027690  or r13,r14
ram:00027692  mov r14,r29
ram:00027694  zxb r29
ram:00027696  mov 0x104633b,r11
ram:0002769c  addi 0x11,r11,r12
ram:000276a0  ld.bu 0x0[r12],r17
ram:000276a4  andi 0x2,r17,r10
ram:000276a8  cmp r0,r10
ram:000276aa  be 0x000276b0
ram:000276ac  mov 0x1,r10
ram:000276ae  br 0x000276b2
ram:000276b0  LAB_ram_000276b0: mov 0x0,r10
ram:000276b2  LAB_ram_000276b2: mov r29,r16
ram:000276b4  movea 0xfd,r0,r18
ram:000276b8  and r18,r16
ram:000276ba  andi 0x1,r10,r15
ram:000276be  shl 0x1,r15
ram:000276c0  or r15,r16
ram:000276c2  mov r16,r29
ram:000276c4  zxb r29
ram:000276c6  mov 0x1,r15
ram:000276c8  movhi 0x104,r0,r13
ram:000276cc  ld.bu 0x6334[r13],r13
ram:000276d0  andi 0x20,r13,r14
ram:000276d4  cmp r0,r14
ram:000276d6  bne 0x000276f0
ram:000276d8  mov 0x1046334,r11
ram:000276de  addi 0x1,r11,r12
ram:000276e2  ld.bu 0x0[r12],r17
ram:000276e6  andi 0x60,r17,r10
ram:000276ea  cmp r0,r10
ram:000276ec  bne 0x000276f0
ram:000276ee  mov 0x0,r15
ram:000276f0  LAB_ram_000276f0: cmp r0,r15
ram:000276f2  setfe r10
ram:000276f6  mov r29,r16
ram:000276f8  movea 0xdf,r0,r18
ram:000276fc  and r18,r16
ram:000276fe  andi 0x1,r10,r15
ram:00027702  shl 0x5,r15
ram:00027704  or r15,r16
ram:00027706  mov r16,r29
ram:00027708  zxb r29
ram:0002770a  mov 0x10462e2,r13
ram:00027710  addi 0x11,r13,r14
ram:00027714  ld.bu 0x0[r14],r11
ram:00027718  mov r11,r12
ram:0002771a  shr 0x1,r12
ram:0002771c  mov r12,r10
ram:0002771e  zxb r10
ram:00027720  andi 0x1,r10,r17
ram:00027724  cmp r0,r17
ram:00027726  setfe r10
ram:0002772a  mov r29,r16
ram:0002772c  movea 0xfe,r0,r18
ram:00027730  and r18,r16
ram:00027732  andi 0x1,r10,r15
ram:00027736  or r15,r16
ram:00027738  mov r16,r29
ram:0002773a  zxb r29
ram:0002773c  mov r26,r6
ram:0002773e  jarl 0x0001a4a4,lp
ram:00027742  st.b r29,0x0[r27]
ram:00027746  mov r27,r11
ram:00027748  mov r11,r10
ram:0002774a  ld.w 0x10[sp],lp
ram:0002774e  ld.w 0x0[sp],r29
ram:00027752  ld.w 0x4[sp],r28
ram:00027756  ld.w 0x8[sp],r27
ram:0002775a  ld.w 0xc[sp],r26
ram:0002775e  addi 0x14,sp,sp
ram:00027762  jmp [lp]
*/
