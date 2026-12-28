// CRange_calculate_function @ ram:00080998  (280 bytes)

/* Formats the range */

void CRange_calculate_function(int param_1)

{
  int iVar1;
  char *pcVar2;
  uint local_10;
  
  local_10 = *(uint *)(param_1 + 0x70);
  iVar1 = FUN_ram_00070ef2(param_1);
  FUN_ram_0008107a(param_1,&local_10);
  FUN_ram_000bcaae(param_1 + 0x558,&DAT_ram_000d5f84,local_10);
  if ((iVar1 == 2) || (iVar1 == 3)) {
    local_10 = (local_10 * 1000) / 0x649;
  }
  FUN_ram_0002ed1a(0xf,8);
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
      FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d5f84,local_10);
    }
    else {
      FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d5f78);
    }
  }
  else {
    FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d5f78);
  }
  return;
}


/* ---- disassembly ----
ram:00080998  add -0x10,sp
ram:0008099a  st.w lp,0xc[sp]
ram:0008099e  st.w r28,0x8[sp]
ram:000809a2  st.w r29,0x4[sp]
ram:000809a6  mov r6,r29
ram:000809a8  ld.w 0x70[r29],r17
ram:000809ac  st.w r17,0x0[sp]
ram:000809b0  mov r29,r6
ram:000809b2  jarl 0x00070ef2,lp
ram:000809b6  mov r10,r28
ram:000809b8  mov r29,r6
ram:000809ba  movea 0x0,sp,r7
ram:000809be  jarl 0x0008107a,lp
ram:000809c2  movea 0x558,r29,r6
ram:000809c6  ld.w 0x0[sp],r8
ram:000809ca  mov 0xd5f84,r7
ram:000809d0  jarl 0x000bcaae,lp
ram:000809d4  cmp 0x2,r28
ram:000809d6  be 0x000809dc
ram:000809d8  cmp 0x3,r28
ram:000809da  bne 0x000809fa
ram:000809dc  LAB_ram_000809dc: ld.w 0x0[sp],r16
ram:000809e0  movea 0x3e8,r0,r14
ram:000809e4  mov r14,r15
ram:000809e6  mulu r16,r15,r0
ram:000809ea  mov r15,r16
ram:000809ec  mov r16,r13
ram:000809ee  movea 0x649,r0,r12
ram:000809f2  divu r12,r13,r0
ram:000809f6  st.w r13,0x0[sp]
ram:000809fa  LAB_ram_000809fa: mov 0xf,r6
ram:000809fc  mov 0x8,r7
ram:000809fe  jarl 0x0002ed1a,lp
ram:00080a02  cmp r0,r28
ram:00080a04  be 0x00080a0a
ram:00080a06  cmp 0x1,r28
ram:00080a08  bne 0x00080a12
ram:00080a0a  LAB_ram_00080a0a: mov 0xd5f87,r10
ram:00080a10  br 0x00080a18
ram:00080a12  LAB_ram_00080a12: mov 0xd5f7c,r10
ram:00080a18  LAB_ram_00080a18: ld.w 0x0[sp],r7
ram:00080a1c  mov r10,r8
ram:00080a1e  mov 0xd5f8c,r6
ram:00080a24  jarl 0x0002ed62,lp
ram:00080a28  movea 0x544,r29,r10
ram:00080a2c  addi 0x8,r10,r11
ram:00080a30  ld.bu 0x5[r11],r17
ram:00080a34  cmp r0,r17
ram:00080a36  be 0x00080a58
ram:00080a38  movea 0x544,r29,r15
ram:00080a3c  addi 0x8,r15,r16
ram:00080a40  ld.w 0x0[r16],r14
ram:00080a44  cmp r0,r14
ram:00080a46  be 0x00080a58
ram:00080a48  movea 0xc,r29,r6
ram:00080a4c  mov 0xd5f78,r7
ram:00080a52  jarl 0x000bcaae,lp
ram:00080a56  br 0x00080a9e
ram:00080a58  LAB_ram_00080a58: movea 0x544,r29,r12
ram:00080a5c  addi 0x8,r12,r13
ram:00080a60  ld.bu 0x5[r13],r11
ram:00080a64  cmp r0,r11
ram:00080a66  be 0x00080a8c
ram:00080a68  movea 0x544,r29,r17
ram:00080a6c  addi 0x8,r17,r10
ram:00080a70  ld.bu 0x4[r10],r16
ram:00080a74  ld.w 0x70[r29],r15
ram:00080a78  cmp r16,r15
ram:00080a7a  bh 0x00080a8c
ram:00080a7c  movea 0xc,r29,r6
ram:00080a80  mov 0xd5f78,r7
ram:00080a86  jarl 0x000bcaae,lp
ram:00080a8a  br 0x00080a9e
ram:00080a8c  LAB_ram_00080a8c: movea 0xc,r29,r6
ram:00080a90  ld.w 0x0[sp],r8
ram:00080a94  mov 0xd5f84,r7
ram:00080a9a  jarl 0x000bcaae,lp
ram:00080a9e  LAB_ram_00080a9e: ld.w 0xc[sp],lp
ram:00080aa2  ld.w 0x4[sp],r29
ram:00080aa6  ld.w 0x8[sp],r28
ram:00080aaa  addi 0x10,sp,sp
ram:00080aae  jmp [lp]
*/
