// FUN_ram_000ba6e4 @ ram:000ba6e4  (178 bytes)

bool FUN_ram_000ba6e4(short param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_ram_000bb8f4((int)DAT_ram_01045e08);
  iVar4 = FUN_ram_000bb678(iVar3 + 8,param_2);
  uVar2 = DAT_ram_01045e10;
  uVar1 = DAT_ram_01045e0c;
  if (iVar4 != 0) {
    FUN_ram_000bb326(param_2 + 4,param_2,iVar3 + 8);
    DAT_ram_01045e0c = (int)*param_2;
    DAT_ram_01045e10 = (int)param_2[1];
    DAT_ram_0104625c = param_1;
    FUN_ram_000ba632((int)param_1,param_2);
    DAT_ram_0104625c = 0;
  }
  DAT_ram_01045e0c = uVar1;
  DAT_ram_01045e10 = uVar2;
  return iVar4 != 0;
}


/* ---- disassembly ----
ram:000ba6e4  addi -0x1c,sp,sp
ram:000ba6e8  st.w lp,0x18[sp]
ram:000ba6ec  st.w r24,0x14[sp]
ram:000ba6f0  st.w r25,0x10[sp]
ram:000ba6f4  st.w r27,0x8[sp]
ram:000ba6f8  st.w r28,0x4[sp]
ram:000ba6fc  st.w r26,0xc[sp]
ram:000ba700  mov r6,r26
ram:000ba702  st.w r29,0x0[sp]
ram:000ba706  movhi 0x104,r0,r29
ram:000ba70a  movea 0x5dcc,r29,r29
ram:000ba70e  ld.h 0x3c[r29],r6
ram:000ba712  shl 0x10,r26
ram:000ba714  sar 0x10,r26
ram:000ba716  mov r7,r28
ram:000ba718  jarl 0x000bb8f4,lp
ram:000ba71c  mov r10,r27
ram:000ba71e  movea 0x8,r27,r6
ram:000ba722  mov r28,r7
ram:000ba724  jarl 0x000bb678,lp
ram:000ba728  cmp r0,r10
ram:000ba72a  be 0x000ba774
ram:000ba72c  ld.w 0x40[r29],r25
ram:000ba730  ld.w 0x44[r29],r24
ram:000ba734  movea 0x8,r28,r6
ram:000ba738  mov r28,r7
ram:000ba73a  movea 0x8,r27,r8
ram:000ba73e  jarl 0x000bb326,lp
ram:000ba742  movhi 0x104,r0,r1
ram:000ba746  st.h r26,0x625c[r1]
ram:000ba74a  ld.h 0x0[r28],r16
ram:000ba74e  ld.h 0x2[r28],r15
ram:000ba752  mov r26,r6
ram:000ba754  mov r28,r7
ram:000ba756  st.w r16,0x40[r29]
ram:000ba75a  st.w r15,0x44[r29]
ram:000ba75e  jarl 0x000ba632,lp
ram:000ba762  movhi 0x104,r0,r1
ram:000ba766  st.h r0,0x625c[r1]
ram:000ba76a  st.w r25,0x40[r29]
ram:000ba76e  st.w r24,0x44[r29]
ram:000ba772  mov 0x1,r10
ram:000ba774  LAB_ram_000ba774: ld.w 0x14[sp],r24
ram:000ba778  ld.w 0x10[sp],r25
ram:000ba77c  ld.w 0xc[sp],r26
ram:000ba780  ld.w 0x8[sp],r27
ram:000ba784  ld.w 0x4[sp],r28
ram:000ba788  ld.w 0x0[sp],r29
ram:000ba78c  ld.w 0x18[sp],lp
ram:000ba790  addi 0x1c,sp,sp
ram:000ba794  jmp [lp]
*/
