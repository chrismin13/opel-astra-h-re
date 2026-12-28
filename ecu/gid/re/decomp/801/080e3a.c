// CRange_calculate_function @ ram:00080e3a  (280 bytes)

/* Formats the range */

void CRange_calculate_function(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint local_10;
  
  local_10 = *(uint *)(param_1 + 0x70);
  iVar1 = FUN_ram_00070fae(param_1);
  FUN_ram_0008151c(param_1,&local_10);
  FUN_ram_000bd96e(param_1 + 0x558,&DAT_ram_000d70c0,local_10);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    local_10 = (local_10 * 1000) / 0x649;
  }
  FUN_ram_0002ea78(0xf,8);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    pcVar2 = "km";
  }
  else {
    pcVar2 = "miles";
  }
  log_printf("Range: %d %s\n",local_10,pcVar2);
  if ((*(char *)(param_1 + 0x551) == '\0') || (*(int *)(param_1 + 0x54c) == 0)) {
    if ((*(char *)(param_1 + 0x551) == '\0') ||
       ((uint)*(byte *)(param_1 + 0x550) < *(uint *)(param_1 + 0x70))) {
      FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d70c0,local_10);
    }
    else {
      FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d70b4);
    }
  }
  else {
    FUN_ram_000bd96e(param_1 + 0xc,&DAT_ram_000d70b4);
  }
  return;
}


/* ---- disassembly ----
ram:00080e3a  add -0x10,sp
ram:00080e3c  st.w lp,0xc[sp]
ram:00080e40  st.w r28,0x8[sp]
ram:00080e44  st.w r29,0x4[sp]
ram:00080e48  mov r6,r29
ram:00080e4a  ld.w 0x70[r29],r17
ram:00080e4e  st.w r17,0x0[sp]
ram:00080e52  mov r29,r6
ram:00080e54  jarl 0x00070fae,lp
ram:00080e58  mov r10,r28
ram:00080e5a  mov r29,r6
ram:00080e5c  movea 0x0,sp,r7
ram:00080e60  jarl 0x0008151c,lp
ram:00080e64  movea 0x558,r29,r6
ram:00080e68  ld.w 0x0[sp],r8
ram:00080e6c  mov 0xd70c0,r7
ram:00080e72  jarl 0x000bd96e,lp
ram:00080e76  cmp 0x2,r28
ram:00080e78  be 0x00080e7e
ram:00080e7a  cmp 0x3,r28
ram:00080e7c  bne 0x00080e9c
ram:00080e7e  LAB_ram_00080e7e: ld.w 0x0[sp],r16
ram:00080e82  movea 0x3e8,r0,r14
ram:00080e86  mov r14,r15
ram:00080e88  mulu r16,r15,r0
ram:00080e8c  mov r15,r16
ram:00080e8e  mov r16,r13
ram:00080e90  movea 0x649,r0,r12
ram:00080e94  divu r12,r13,r0
ram:00080e98  st.w r13,0x0[sp]
ram:00080e9c  LAB_ram_00080e9c: mov 0xf,r6
ram:00080e9e  mov 0x8,r7
ram:00080ea0  jarl 0x0002ea78,lp
ram:00080ea4  cmp r0,r28
ram:00080ea6  be 0x00080eac
ram:00080ea8  cmp 0x1,r28
ram:00080eaa  bne 0x00080eb4
ram:00080eac  LAB_ram_00080eac: mov 0xd70c3,r10
ram:00080eb2  br 0x00080eba
ram:00080eb4  LAB_ram_00080eb4: mov 0xd70b8,r10
ram:00080eba  LAB_ram_00080eba: ld.w 0x0[sp],r7
ram:00080ebe  mov r10,r8
ram:00080ec0  mov 0xd70c8,r6
ram:00080ec6  jarl 0x0002eac0,lp
ram:00080eca  movea 0x544,r29,r10
ram:00080ece  addi 0x8,r10,r11
ram:00080ed2  ld.bu 0x5[r11],r17
ram:00080ed6  cmp r0,r17
ram:00080ed8  be 0x00080efa
ram:00080eda  movea 0x544,r29,r15
ram:00080ede  addi 0x8,r15,r16
ram:00080ee2  ld.w 0x0[r16],r14
ram:00080ee6  cmp r0,r14
ram:00080ee8  be 0x00080efa
ram:00080eea  movea 0xc,r29,r6
ram:00080eee  mov 0xd70b4,r7
ram:00080ef4  jarl 0x000bd96e,lp
ram:00080ef8  br 0x00080f40
ram:00080efa  LAB_ram_00080efa: movea 0x544,r29,r12
ram:00080efe  addi 0x8,r12,r13
ram:00080f02  ld.bu 0x5[r13],r11
ram:00080f06  cmp r0,r11
ram:00080f08  be 0x00080f2e
ram:00080f0a  movea 0x544,r29,r17
ram:00080f0e  addi 0x8,r17,r10
ram:00080f12  ld.bu 0x4[r10],r16
ram:00080f16  ld.w 0x70[r29],r15
ram:00080f1a  cmp r16,r15
ram:00080f1c  bh 0x00080f2e
ram:00080f1e  movea 0xc,r29,r6
ram:00080f22  mov 0xd70b4,r7
ram:00080f28  jarl 0x000bd96e,lp
ram:00080f2c  br 0x00080f40
ram:00080f2e  LAB_ram_00080f2e: movea 0xc,r29,r6
ram:00080f32  ld.w 0x0[sp],r8
ram:00080f36  mov 0xd70c0,r7
ram:00080f3c  jarl 0x000bd96e,lp
ram:00080f40  LAB_ram_00080f40: ld.w 0xc[sp],lp
ram:00080f44  ld.w 0x4[sp],r29
ram:00080f48  ld.w 0x8[sp],r28
ram:00080f4c  addi 0x10,sp,sp
ram:00080f50  jmp [lp]
*/
