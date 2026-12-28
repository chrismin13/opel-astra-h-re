// round_double @ ram:000b8f90  (172 bytes)

/* C library, used before the conversion to integer; unknown: rounding of halves not tested */

uint round_double(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_CTBP;
  
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x2a)))();
  uVar2 = (param_2 & 0x7fffffff) >> 0x14;
  if (uVar2 == 0) {
    if (-1 < (int)param_2) {
      param_1 = param_1 | param_2;
    }
  }
  else {
    iVar1 = -(uVar2 - 0x3ff);
    uVar2 = iVar1 + 0x34;
    if ((0 < (int)uVar2) && ((int)uVar2 < 0x35)) {
      uVar3 = iVar1 + 0x14;
      uVar4 = 0;
      uVar5 = (1 << (uVar3 & 0x1f)) - 1;
      if ((int)uVar3 < 0) {
        uVar4 = 1 << (uVar2 & 0x1f);
        uVar5 = 0;
      }
      uVar2 = uVar4 - 1 & param_1;
      param_1 = (param_1 - uVar2) +
                (uVar4 & (int)-param_2 >> 0x1f & -(uint)(uVar2 != 0 || (uVar5 & param_2) != 0));
    }
  }
  (*(code *)(unaff_CTBP + (uint)*(ushort *)(unaff_CTBP + 0x56)))();
  return param_1 & 0x7fffffff;
}


/* ---- disassembly ----
ram:000b8f90  callt 0x15
ram:000b8f92  mov r7,r11
ram:000b8f94  st.w r6,0x0[sp]
ram:000b8f98  st.w r11,0x4[sp]
ram:000b8f9c  mov r11,r9
ram:000b8f9e  mov r6,r10
ram:000b8fa0  mov r9,r7
ram:000b8fa2  shl 0x1,r7
ram:000b8fa4  shr 0x15,r7
ram:000b8fa6  bne 0x000b8fbe
ram:000b8fa8  cmp r0,r9
ram:000b8faa  bge 0x000b8fb2
ram:000b8fac  movhi -0x8000,r0,r11
ram:000b8fb0  br 0x000b8fba
ram:000b8fb2  LAB_ram_000b8fb2: or r9,r6
ram:000b8fb4  be 0x000b9038
ram:000b8fb6  movhi 0x3ff0,r0,r11
ram:000b8fba  LAB_ram_000b8fba: mov 0x0,r10
ram:000b8fbc  br 0x000b9038
ram:000b8fbe  LAB_ram_000b8fbe: addi -0x3ff,r7,r7
ram:000b8fc2  movea 0x34,r0,lp
ram:000b8fc6  sub r7,lp
ram:000b8fc8  cmp r0,lp
ram:000b8fca  ble 0x000b9038
ram:000b8fcc  mov r9,r8
ram:000b8fce  subr r0,r8
ram:000b8fd0  sar 0x1f,r8
ram:000b8fd2  addi -0x34,lp,r0
ram:000b8fd6  ble 0x000b8fe8
ram:000b8fd8  cmp r0,r8
ram:000b8fda  be 0x000b8fe2
ram:000b8fdc  movhi 0x3ff0,r0,r11
ram:000b8fe0  br 0x000b8fe4
ram:000b8fe2  LAB_ram_000b8fe2: mov 0x0,r11
ram:000b8fe4  LAB_ram_000b8fe4: mov 0x0,r10
ram:000b8fe6  br 0x000b9038
ram:000b8fe8  LAB_ram_000b8fe8: addi -0x20,lp,r7
ram:000b8fec  mov 0x0,r10
ram:000b8fee  mov 0x1,r11
ram:000b8ff0  shl r7,r11
ram:000b8ff4  addi -0x1,r11,r29
ram:000b8ff8  cmp r0,r7
ram:000b8ffa  bge 0x000b9006
ram:000b8ffc  mov 0x1,r10
ram:000b8ffe  shl lp,r10
ram:000b9002  mov 0x0,r29
ram:000b9004  mov 0x0,r11
ram:000b9006  LAB_ram_000b9006: addi -0x1,r10,r7
ram:000b900a  and r6,r7
ram:000b900c  and r9,r29
ram:000b900e  sub r7,r6
ram:000b9010  sub r29,r9
ram:000b9012  or r29,r7
ram:000b9014  setfne r7
ram:000b9018  subr r0,r7
ram:000b901a  and r7,r8
ram:000b901c  and r8,r10
ram:000b901e  and r8,r11
ram:000b9020  add r10,r6
ram:000b9022  cmp r10,r6
ram:000b9024  setfc r8
ram:000b9028  add r11,r8
ram:000b902a  add r8,r9
ram:000b902c  st.w r9,0x4[sp]
ram:000b9030  st.w r6,0x0[sp]
ram:000b9034  mov r9,r11
ram:000b9036  mov r6,r10
ram:000b9038  LAB_ram_000b9038: callt 0x2b
ram:000b903a  mov r8,r0
*/
