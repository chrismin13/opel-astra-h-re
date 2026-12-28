// FUN_ram_000b9824 @ ram:000b9824  (178 bytes)

bool FUN_ram_000b9824(short param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = FUN_ram_000baa34((int)DAT_ram_010454dc);
  iVar4 = FUN_ram_000ba7b8(iVar3 + 8,param_2);
  uVar2 = DAT_ram_010454e4;
  uVar1 = DAT_ram_010454e0;
  if (iVar4 != 0) {
    FUN_ram_000ba466(param_2 + 4,param_2,iVar3 + 8);
    DAT_ram_010454e0 = (int)*param_2;
    DAT_ram_010454e4 = (int)param_2[1];
    DAT_ram_01045930 = param_1;
    FUN_ram_000b9772((int)param_1,param_2);
    DAT_ram_01045930 = 0;
  }
  DAT_ram_010454e0 = uVar1;
  DAT_ram_010454e4 = uVar2;
  return iVar4 != 0;
}


/* ---- disassembly ----
ram:000b9824  addi -0x1c,sp,sp
ram:000b9828  st.w lp,0x18[sp]
ram:000b982c  st.w r24,0x14[sp]
ram:000b9830  st.w r25,0x10[sp]
ram:000b9834  st.w r27,0x8[sp]
ram:000b9838  st.w r28,0x4[sp]
ram:000b983c  st.w r26,0xc[sp]
ram:000b9840  mov r6,r26
ram:000b9842  st.w r29,0x0[sp]
ram:000b9846  movhi 0x104,r0,r29
ram:000b984a  movea 0x54a0,r29,r29
ram:000b984e  ld.h 0x3c[r29],r6
ram:000b9852  shl 0x10,r26
ram:000b9854  sar 0x10,r26
ram:000b9856  mov r7,r28
ram:000b9858  jarl 0x000baa34,lp
ram:000b985c  mov r10,r27
ram:000b985e  movea 0x8,r27,r6
ram:000b9862  mov r28,r7
ram:000b9864  jarl 0x000ba7b8,lp
ram:000b9868  cmp r0,r10
ram:000b986a  be 0x000b98b4
ram:000b986c  ld.w 0x40[r29],r25
ram:000b9870  ld.w 0x44[r29],r24
ram:000b9874  movea 0x8,r28,r6
ram:000b9878  mov r28,r7
ram:000b987a  movea 0x8,r27,r8
ram:000b987e  jarl 0x000ba466,lp
ram:000b9882  movhi 0x104,r0,r1
ram:000b9886  st.h r26,0x5930[r1]
ram:000b988a  ld.h 0x0[r28],r16
ram:000b988e  ld.h 0x2[r28],r15
ram:000b9892  mov r26,r6
ram:000b9894  mov r28,r7
ram:000b9896  st.w r16,0x40[r29]
ram:000b989a  st.w r15,0x44[r29]
ram:000b989e  jarl 0x000b9772,lp
ram:000b98a2  movhi 0x104,r0,r1
ram:000b98a6  st.h r0,0x5930[r1]
ram:000b98aa  st.w r25,0x40[r29]
ram:000b98ae  st.w r24,0x44[r29]
ram:000b98b2  mov 0x1,r10
ram:000b98b4  LAB_ram_000b98b4: ld.w 0x14[sp],r24
ram:000b98b8  ld.w 0x10[sp],r25
ram:000b98bc  ld.w 0xc[sp],r26
ram:000b98c0  ld.w 0x8[sp],r27
ram:000b98c4  ld.w 0x4[sp],r28
ram:000b98c8  ld.w 0x0[sp],r29
ram:000b98cc  ld.w 0x18[sp],lp
ram:000b98d0  addi 0x1c,sp,sp
ram:000b98d4  jmp [lp]
*/
