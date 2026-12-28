// FUN_ram_000aa482 @ ram:000aa482  (402 bytes)

uint FUN_ram_000aa482(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uStack_d;
  
  param_2 = param_2 & 0xffff;
  FUN_ram_000aacf8();
  iVar1 = (uint)DAT_ram_01071e88 - ((uint)DAT_ram_01071e86 - (uint)DAT_ram_01071e84 & 0xffff);
  uVar4 = param_2 * ((int)param_2 <= iVar1) + iVar1 * (uint)((int)param_2 > iVar1) & 0xffff;
  iVar1 = FUN_ram_00037f74(&DAT_ram_01071e84,param_1,uVar4);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    if (DAT_ram_010027e6 != '\0') {
      return uVar4;
    }
    uVar2 = FUN_ram_000aad98(6);
    if (((uVar2 & 2) == 0) && (iVar1 = FUN_ram_00037d28(&DAT_ram_01071e84,&uStack_d), iVar1 != 0)) {
      FUN_ram_000aad26(3,uStack_d);
    }
    uVar3 = FUN_ram_000381e8(&DAT_ram_01071e84,&DAT_ram_010027e4);
    if (1 < DAT_ram_010027e4) {
      DAT_ram_010027e7 = 2;
      DAT_ram_010422b4 = FUN_ram_000692d0(2,FUN_ram_000aa6a4);
      if (DAT_ram_010422b4 == 0) {
        DAT_ram_010027e7 = 3;
        DAT_ram_010422b4 = FUN_ram_000692d0(3,FUN_ram_000aa6a4);
      }
      if (DAT_ram_010422b4 != 0) {
        DAT_ram_010027e6 = 1;
        FUN_ram_00069ce2(0xfffffa04,uVar3,DAT_ram_010027e4,DAT_ram_010027e7,3,0,2);
        return uVar4;
      }
    }
  }
  FUN_ram_000aacaa();
  return uVar4;
}


/* ---- disassembly ----
ram:000aa482  addi -0x1c,sp,sp
ram:000aa486  st.w lp,0x18[sp]
ram:000aa48a  st.w r28,0x14[sp]
ram:000aa48e  st.w r29,0x10[sp]
ram:000aa492  mov r6,r28
ram:000aa494  mov r7,r29
ram:000aa496  zxh r29
ram:000aa498  jarl 0x000aacf8,lp
ram:000aa49c  movhi 0x107,r0,r17
ram:000aa4a0  ld.hu 0x1e86[r17],r17
ram:000aa4a4  movhi 0x107,r0,r16
ram:000aa4a8  ld.hu 0x1e84[r16],r16
ram:000aa4ac  mov r17,r15
ram:000aa4ae  sub r16,r15
ram:000aa4b0  mov r15,r14
ram:000aa4b2  zxh r14
ram:000aa4b4  mov r14,r10
ram:000aa4b6  mov r29,r13
ram:000aa4b8  movhi 0x107,r0,r12
ram:000aa4bc  ld.hu 0x1e88[r12],r12
ram:000aa4c0  mov r10,r11
ram:000aa4c2  mov r12,r10
ram:000aa4c4  sub r11,r10
ram:000aa4c6  cmp r13,r10
ram:000aa4c8  cmovge r13,r10,r17
ram:000aa4cc  mov r17,r16
ram:000aa4ce  zxh r16
ram:000aa4d0  mov r16,r29
ram:000aa4d2  mov r28,r7
ram:000aa4d4  mov r29,r15
ram:000aa4d6  mov r15,r8
ram:000aa4d8  mov 0x1071e84,r6
ram:000aa4de  jarl 0x00037f74,lp
ram:000aa4e2  mov r10,r11
ram:000aa4e4  cmp r0,r11
ram:000aa4e6  bne 0x000aa4ea
ram:000aa4e8  mov 0x0,r29
ram:000aa4ea  LAB_ram_000aa4ea: mov r29,r14
ram:000aa4ec  cmp r0,r14
ram:000aa4ee  bne 0x000aa4f4
ram:000aa4f0  jr 0x000aa5f6
ram:000aa4f4  LAB_ram_000aa4f4: movhi 0x100,r0,r13
ram:000aa4f8  ld.bu 0x27e6[r13],r13
ram:000aa4fc  cmp r0,r13
ram:000aa4fe  bne 0x000aa5ee
ram:000aa500  mov 0x6,r6
ram:000aa502  jarl 0x000aad98,lp
ram:000aa506  andi 0x2,r10,r10
ram:000aa50a  cmp r0,r10
ram:000aa50c  bne 0x000aa52c
ram:000aa50e  mov 0x1071e84,r6
ram:000aa514  movea 0xf,sp,r7
ram:000aa518  jarl 0x00037d28,lp
ram:000aa51c  cmp r0,r10
ram:000aa51e  be 0x000aa52c
ram:000aa520  ld.bu 0xf[sp],r12
ram:000aa524  mov r12,r7
ram:000aa526  mov 0x3,r6
ram:000aa528  jarl 0x000aad26,lp
ram:000aa52c  LAB_ram_000aa52c: mov 0x1071e84,r6
ram:000aa532  mov 0x10027e4,r7
ram:000aa538  jarl 0x000381e8,lp
ram:000aa53c  mov r10,r28
ram:000aa53e  movhi 0x100,r0,r11
ram:000aa542  ld.hu 0x27e4[r11],r11
ram:000aa546  cmp 0x1,r11
ram:000aa548  bnh 0x000aa5f6
ram:000aa54a  mov 0x2,r10
ram:000aa54c  movhi 0x100,r0,r1
ram:000aa550  st.b r10,0x27e7[r1]
ram:000aa554  movhi 0x100,r0,r17
ram:000aa558  ld.bu 0x27e7[r17],r17
ram:000aa55c  mov r17,r6
ram:000aa55e  mov 0xaa6a4,r7
ram:000aa564  jarl 0x000692d0,lp
ram:000aa568  movhi 0x104,r0,r1
ram:000aa56c  st.w r10,0x22b4[r1]
ram:000aa570  movhi 0x104,r0,r16
ram:000aa574  ld.w 0x22b4[r16],r16
ram:000aa578  cmp r0,r16
ram:000aa57a  bne 0x000aa5a2
ram:000aa57c  mov 0x3,r15
ram:000aa57e  movhi 0x100,r0,r1
ram:000aa582  st.b r15,0x27e7[r1]
ram:000aa586  movhi 0x100,r0,r14
ram:000aa58a  ld.bu 0x27e7[r14],r14
ram:000aa58e  mov r14,r6
ram:000aa590  mov 0xaa6a4,r7
ram:000aa596  jarl 0x000692d0,lp
ram:000aa59a  movhi 0x104,r0,r1
ram:000aa59e  st.w r10,0x22b4[r1]
ram:000aa5a2  LAB_ram_000aa5a2: movhi 0x104,r0,r13
ram:000aa5a6  ld.w 0x22b4[r13],r13
ram:000aa5aa  cmp r0,r13
ram:000aa5ac  be 0x000aa5f6
ram:000aa5ae  mov 0x1,r12
ram:000aa5b0  movhi 0x100,r0,r1
ram:000aa5b4  st.b r12,0x27e6[r1]
ram:000aa5b8  mov r28,r7
ram:000aa5ba  movhi 0x100,r0,r11
ram:000aa5be  ld.hu 0x27e4[r11],r11
ram:000aa5c2  mov r11,r8
ram:000aa5c4  movhi 0x100,r0,r10
ram:000aa5c8  ld.bu 0x27e7[r10],r10
ram:000aa5cc  mov r10,r9
ram:000aa5ce  mov 0x3,r17
ram:000aa5d0  st.w r17,0x0[sp]
ram:000aa5d4  st.w r0,0x4[sp]
ram:000aa5d8  mov 0x2,r16
ram:000aa5da  st.w r16,0x8[sp]
ram:000aa5de  movea -0x5fc,r0,r6
ram:000aa5e2  jarl 0x00069ce2,lp
ram:000aa5e6  mov r29,r15
ram:000aa5e8  mov r15,r11
ram:000aa5ea  zxh r11
ram:000aa5ec  br 0x000aa600
ram:000aa5ee  LAB_ram_000aa5ee: mov r29,r14
ram:000aa5f0  mov r14,r11
ram:000aa5f2  zxh r11
ram:000aa5f4  br 0x000aa600
ram:000aa5f6  LAB_ram_000aa5f6: jarl 0x000aacaa,lp
ram:000aa5fa  mov r29,r13
ram:000aa5fc  mov r13,r11
ram:000aa5fe  zxh r11
ram:000aa600  LAB_ram_000aa600: mov r11,r10
ram:000aa602  ld.w 0x18[sp],lp
ram:000aa606  ld.w 0x10[sp],r29
ram:000aa60a  ld.w 0x14[sp],r28
ram:000aa60e  addi 0x1c,sp,sp
ram:000aa612  jmp [lp]
*/
