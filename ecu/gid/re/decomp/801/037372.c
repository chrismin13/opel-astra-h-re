// FUN_ram_00037372 @ ram:00037372  (176 bytes)

undefined4 FUN_ram_00037372(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 auStack_1f [11];
  
  uVar5 = 0;
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar2 = 0;
  }
  else {
    piVar1 = (int *)0x0;
    if (*(char *)(param_1 + 0x90) != '\0') {
      piVar1 = (int *)((uint)*(byte *)(param_1 + 0x90) * 8 + param_1 + 0x8c);
    }
    iVar2 = *piVar1;
  }
  if (iVar2 != 0) {
    FUN_ram_000abce4(&uStack_24,&uStack_23,&uStack_22);
    FUN_ram_000ab8e0(&uStack_21,&uStack_20,auStack_1f);
    uVar3 = FUN_ram_00037422(param_1,&uStack_24);
    uVar4 = FUN_ram_00037422(param_1,iVar2);
    if (uVar4 <= uVar3) {
      uVar5 = 1;
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:00037372  addi -0x24,sp,sp
ram:00037376  st.w lp,0x20[sp]
ram:0003737a  st.w r26,0x1c[sp]
ram:0003737e  st.w r27,0x18[sp]
ram:00037382  st.w r28,0x14[sp]
ram:00037386  st.w r29,0x10[sp]
ram:0003738a  mov r6,r29
ram:0003738c  mov 0x0,r27
ram:0003738e  ld.bu 0x90[r29],r17
ram:00037392  cmp r0,r17
ram:00037394  be 0x000373bc
ram:00037396  mov 0x0,r10
ram:00037398  ld.bu 0x90[r29],r16
ram:0003739c  cmp r0,r16
ram:0003739e  be 0x000373b6
ram:000373a0  movea 0x94,r29,r14
ram:000373a4  addi -0x8,r14,r15
ram:000373a8  ld.bu 0x90[r29],r11
ram:000373ac  mov r11,r12
ram:000373ae  shl 0x3,r12
ram:000373b0  mov r12,r13
ram:000373b2  mov r13,r10
ram:000373b4  add r15,r10
ram:000373b6  LAB_ram_000373b6: ld.w 0x0[r10],r10
ram:000373ba  br 0x000373be
ram:000373bc  LAB_ram_000373bc: mov 0x0,r10
ram:000373be  LAB_ram_000373be: mov r10,r28
ram:000373c0  cmp r0,r28
ram:000373c2  be 0x00037400
ram:000373c4  movea 0x0,sp,r6
ram:000373c8  movea 0x1,sp,r7
ram:000373cc  movea 0x2,sp,r8
ram:000373d0  jarl 0x000abce4,lp
ram:000373d4  movea 0x3,sp,r6
ram:000373d8  movea 0x4,sp,r7
ram:000373dc  movea 0x5,sp,r8
ram:000373e0  jarl 0x000ab8e0,lp
ram:000373e4  mov r29,r6
ram:000373e6  movea 0x0,sp,r7
ram:000373ea  jarl 0x00037422,lp
ram:000373ee  mov r10,r26
ram:000373f0  mov r29,r6
ram:000373f2  mov r28,r7
ram:000373f4  jarl 0x00037422,lp
ram:000373f8  mov r10,r11
ram:000373fa  cmp r11,r26
ram:000373fc  bc 0x00037400
ram:000373fe  mov 0x1,r27
ram:00037400  LAB_ram_00037400: mov r27,r17
ram:00037402  mov r17,r11
ram:00037404  zxb r11
ram:00037406  mov r11,r10
ram:00037408  ld.w 0x20[sp],lp
ram:0003740c  ld.w 0x10[sp],r29
ram:00037410  ld.w 0x14[sp],r28
ram:00037414  ld.w 0x18[sp],r27
ram:00037418  ld.w 0x1c[sp],r26
ram:0003741c  addi 0x24,sp,sp
ram:00037420  jmp [lp]
*/
