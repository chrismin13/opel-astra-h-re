// FUN_ram_00028754 @ ram:00028754  (334 bytes)

byte * FUN_ram_00028754(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001a984(param_2);
  bVar3 = DAT_ram_01045058 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045058 & 1) == 0)) {
    iVar5 = 1;
    FUN_ram_0001a9d0(0x71,1);
  }
  bVar4 = DAT_ram_01045a23 & 4;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459ca >> 2;
  FUN_ram_0001a984(param_2);
  *param_1 = (bVar3 == 0) << 4 | (iVar5 != 0) << 2 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028754  addi -0x18,sp,sp
ram:00028758  st.w lp,0x14[sp]
ram:0002875c  st.w r25,0x10[sp]
ram:00028760  st.w r26,0xc[sp]
ram:00028764  st.w r27,0x8[sp]
ram:00028768  st.w r28,0x4[sp]
ram:0002876c  st.w r29,0x0[sp]
ram:00028770  mov r6,r26
ram:00028772  mov r7,r25
ram:00028774  mov 0x0,r29
ram:00028776  mov r25,r6
ram:00028778  jarl 0x0001a984,lp
ram:0002877c  mov r10,r28
ram:0002877e  movhi 0x104,r0,r17
ram:00028782  ld.bu 0x5058[r17],r17
ram:00028786  andi 0x1,r17,r17
ram:0002878a  mov r17,r27
ram:0002878c  mov r28,r16
ram:0002878e  cmp 0x1,r16
ram:00028790  be 0x00028798
ram:00028792  mov r27,r15
ram:00028794  cmp r0,r15
ram:00028796  bne 0x000287a6
ram:00028798  LAB_ram_00028798: mov 0x1,r28
ram:0002879a  mov r28,r14
ram:0002879c  mov r14,r7
ram:0002879e  movea 0x71,r0,r6
ram:000287a2  jarl 0x0001a9d0,lp
ram:000287a6  LAB_ram_000287a6: mov r27,r13
ram:000287a8  cmp r0,r13
ram:000287aa  be 0x000287b0
ram:000287ac  mov 0x0,r10
ram:000287ae  br 0x000287b2
ram:000287b0  LAB_ram_000287b0: mov 0x1,r10
ram:000287b2  LAB_ram_000287b2: mov r29,r12
ram:000287b4  movea 0xef,r0,r18
ram:000287b8  and r18,r12
ram:000287ba  andi 0x1,r10,r11
ram:000287be  shl 0x4,r11
ram:000287c0  or r11,r12
ram:000287c2  mov r12,r29
ram:000287c4  zxb r29
ram:000287c6  mov r28,r10
ram:000287c8  cmp r0,r10
ram:000287ca  be 0x000287d0
ram:000287cc  mov 0x1,r10
ram:000287ce  br 0x000287d2
ram:000287d0  LAB_ram_000287d0: mov 0x0,r10
ram:000287d2  LAB_ram_000287d2: mov r29,r17
ram:000287d4  movea 0xfb,r0,r18
ram:000287d8  and r18,r17
ram:000287da  andi 0x1,r10,r16
ram:000287de  shl 0x2,r16
ram:000287e0  or r16,r17
ram:000287e2  mov r17,r29
ram:000287e4  zxb r29
ram:000287e6  mov 0x1045a0f,r14
ram:000287ec  addi 0x14,r14,r15
ram:000287f0  ld.bu 0x0[r15],r12
ram:000287f4  andi 0x4,r12,r13
ram:000287f8  cmp r0,r13
ram:000287fa  be 0x00028800
ram:000287fc  mov 0x1,r10
ram:000287fe  br 0x00028802
ram:00028800  LAB_ram_00028800: mov 0x0,r10
ram:00028802  LAB_ram_00028802: mov r29,r11
ram:00028804  movea 0xfd,r0,r18
ram:00028808  and r18,r11
ram:0002880a  andi 0x1,r10,r10
ram:0002880e  shl 0x1,r10
ram:00028810  or r10,r11
ram:00028812  mov r11,r29
ram:00028814  zxb r29
ram:00028816  movhi 0x104,r0,r16
ram:0002881a  ld.bu 0x5a08[r16],r16
ram:0002881e  mov r16,r17
ram:00028820  shr 0x5,r17
ram:00028822  mov r17,r15
ram:00028824  zxb r15
ram:00028826  andi 0x1,r15,r14
ram:0002882a  cmp r0,r14
ram:0002882c  setfe r10
ram:00028830  mov r29,r13
ram:00028832  movea 0xdf,r0,r18
ram:00028836  and r18,r13
ram:00028838  andi 0x1,r10,r12
ram:0002883c  shl 0x5,r12
ram:0002883e  or r12,r13
ram:00028840  mov r13,r29
ram:00028842  zxb r29
ram:00028844  mov 0x10459b6,r10
ram:0002884a  addi 0x14,r10,r11
ram:0002884e  ld.bu 0x0[r11],r16
ram:00028852  mov r16,r17
ram:00028854  shr 0x2,r17
ram:00028856  mov r17,r15
ram:00028858  zxb r15
ram:0002885a  andi 0x1,r15,r14
ram:0002885e  cmp r0,r14
ram:00028860  setfe r10
ram:00028864  mov r29,r13
ram:00028866  movea 0xfe,r0,r18
ram:0002886a  and r18,r13
ram:0002886c  andi 0x1,r10,r12
ram:00028870  or r12,r13
ram:00028872  mov r13,r29
ram:00028874  zxb r29
ram:00028876  mov r25,r6
ram:00028878  jarl 0x0001a984,lp
ram:0002887c  st.b r29,0x0[r26]
ram:00028880  mov r26,r11
ram:00028882  mov r11,r10
ram:00028884  ld.w 0x14[sp],lp
ram:00028888  ld.w 0x0[sp],r29
ram:0002888c  ld.w 0x4[sp],r28
ram:00028890  ld.w 0x8[sp],r27
ram:00028894  ld.w 0xc[sp],r26
ram:00028898  ld.w 0x10[sp],r25
ram:0002889c  addi 0x18,sp,sp
ram:000288a0  jmp [lp]
*/
