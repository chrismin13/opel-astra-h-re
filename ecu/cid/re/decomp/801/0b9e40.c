// round_double @ ram:000b9e40  (172 bytes)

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
ram:000b9e40  callt 0x15
ram:000b9e42  mov r7,r11
ram:000b9e44  st.w r6,0x0[sp]
ram:000b9e48  st.w r11,0x4[sp]
ram:000b9e4c  mov r11,r9
ram:000b9e4e  mov r6,r10
ram:000b9e50  mov r9,r7
ram:000b9e52  shl 0x1,r7
ram:000b9e54  shr 0x15,r7
ram:000b9e56  bne 0x000b9e6e
ram:000b9e58  cmp r0,r9
ram:000b9e5a  bge 0x000b9e62
ram:000b9e5c  movhi -0x8000,r0,r11
ram:000b9e60  br 0x000b9e6a
ram:000b9e62  LAB_ram_000b9e62: or r9,r6
ram:000b9e64  be 0x000b9ee8
ram:000b9e66  movhi 0x3ff0,r0,r11
ram:000b9e6a  LAB_ram_000b9e6a: mov 0x0,r10
ram:000b9e6c  br 0x000b9ee8
ram:000b9e6e  LAB_ram_000b9e6e: addi -0x3ff,r7,r7
ram:000b9e72  movea 0x34,r0,lp
ram:000b9e76  sub r7,lp
ram:000b9e78  cmp r0,lp
ram:000b9e7a  ble 0x000b9ee8
ram:000b9e7c  mov r9,r8
ram:000b9e7e  subr r0,r8
ram:000b9e80  sar 0x1f,r8
ram:000b9e82  addi -0x34,lp,r0
ram:000b9e86  ble 0x000b9e98
ram:000b9e88  cmp r0,r8
ram:000b9e8a  be 0x000b9e92
ram:000b9e8c  movhi 0x3ff0,r0,r11
ram:000b9e90  br 0x000b9e94
ram:000b9e92  LAB_ram_000b9e92: mov 0x0,r11
ram:000b9e94  LAB_ram_000b9e94: mov 0x0,r10
ram:000b9e96  br 0x000b9ee8
ram:000b9e98  LAB_ram_000b9e98: addi -0x20,lp,r7
ram:000b9e9c  mov 0x0,r10
ram:000b9e9e  mov 0x1,r11
ram:000b9ea0  shl r7,r11
ram:000b9ea4  addi -0x1,r11,r29
ram:000b9ea8  cmp r0,r7
ram:000b9eaa  bge 0x000b9eb6
ram:000b9eac  mov 0x1,r10
ram:000b9eae  shl lp,r10
ram:000b9eb2  mov 0x0,r29
ram:000b9eb4  mov 0x0,r11
ram:000b9eb6  LAB_ram_000b9eb6: addi -0x1,r10,r7
ram:000b9eba  and r6,r7
ram:000b9ebc  and r9,r29
ram:000b9ebe  sub r7,r6
ram:000b9ec0  sub r29,r9
ram:000b9ec2  or r29,r7
ram:000b9ec4  setfne r7
ram:000b9ec8  subr r0,r7
ram:000b9eca  and r7,r8
ram:000b9ecc  and r8,r10
ram:000b9ece  and r8,r11
ram:000b9ed0  add r10,r6
ram:000b9ed2  cmp r10,r6
ram:000b9ed4  setfc r8
ram:000b9ed8  add r11,r8
ram:000b9eda  add r8,r9
ram:000b9edc  st.w r9,0x4[sp]
ram:000b9ee0  st.w r6,0x0[sp]
ram:000b9ee4  mov r9,r11
ram:000b9ee6  mov r6,r10
ram:000b9ee8  LAB_ram_000b9ee8: callt 0x2b
ram:000b9eea  mov r8,r0
*/
