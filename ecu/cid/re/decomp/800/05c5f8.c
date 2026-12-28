// CTemplateDb_ctor @ ram:0005c5f8  (238 bytes)

/* Moves the picture tables to their RAM address */

undefined1 * CTemplateDb_ctor(undefined1 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(0x54), param_1 != (undefined1 *)0x0)) {
    puVar3 = PTR_picture_tables_ram_00125eb8;
    puVar4 = PTR_DAT_ram_0012cf14_ram_00125d8c;
    puVar2 = PTR_DAT_ram_0012cc4c_ram_00125d80;
    *param_1 = 0;
    puVar1 = PTR_picture_tables_ram_00125d7c;
    iVar7 = (int)&g_pictures - (int)puVar3;
    *(int *)(param_1 + 4) = iVar7;
    *(undefined **)(param_1 + 0x18) = puVar1 + iVar7;
    puVar1 = PTR_DAT_ram_0012cda0_ram_00125d88;
    iVar5 = *(int *)(param_1 + 4);
    puVar3 = PTR_DAT_ram_0012cd20_ram_00125d84 + iVar7;
    *(undefined **)(param_1 + 0x1c) = puVar2 + iVar7;
    *(undefined **)(param_1 + 0x28) = puVar4 + iVar5;
    *(undefined **)(param_1 + 0x24) = puVar1 + iVar7;
    puVar2 = PTR_DAT_ram_0012c920_ram_00125e88;
    iVar7 = *(int *)(param_1 + 4);
    puVar8 = PTR_DAT_ram_0012cc34_ram_00125dec + iVar5;
    puVar4 = PTR_DAT_ram_0012cf30_ram_00125d90 + iVar5;
    *(undefined **)(param_1 + 0x20) = puVar3;
    puVar1 = PTR_DAT_ram_0012cf6c_ram_00125d94;
    *(undefined **)(param_1 + 0x50) = puVar8;
    puVar8 = PTR_DAT_ram_0012d294_ram_00125e98;
    puVar3 = PTR_DAT_ram_0012d120_ram_00125e94;
    *(undefined **)(param_1 + 0x2c) = puVar4;
    puVar4 = PTR_DAT_ram_0012cfcc_ram_00125e8c;
    *(undefined **)(param_1 + 0x34) = puVar2 + iVar7;
    iVar6 = *(int *)(param_1 + 4);
    *(undefined **)(param_1 + 0x40) = puVar3 + iVar7;
    *(undefined **)(param_1 + 0x30) = puVar1 + iVar5;
    puVar1 = PTR_DAT_ram_0012d0a0_ram_00125e90;
    *(undefined **)(param_1 + 0x38) = puVar4 + iVar7;
    puVar2 = PTR_DAT_ram_0012d2b0_ram_00125e9c;
    *(undefined **)(param_1 + 0x3c) = puVar1 + iVar7;
    puVar1 = PTR_DAT_ram_0012d2ec_ram_00125ea0;
    *(undefined **)(param_1 + 0x44) = puVar8 + iVar6;
    *(undefined **)(param_1 + 0x48) = puVar2 + iVar6;
    *(undefined **)(param_1 + 0x4c) = puVar1 + iVar6;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005c5f8  add -0x4,sp
ram:0005c5fa  st.w lp,0x0[sp]
ram:0005c5fe  cmp r0,r6
ram:0005c600  bne 0x0005c610
ram:0005c602  movea 0x54,r0,r6
ram:0005c606  jarl 0x000afbec,lp
ram:0005c60a  mov r10,r6
ram:0005c60c  cmp r0,r6
ram:0005c60e  be 0x0005c6dc
ram:0005c610  LAB_ram_0005c610: mov 0x125d64,r9
ram:0005c616  ld.w 0x1c[r9],r12
ram:0005c61a  ld.w 0x28[r9],r13
ram:0005c61e  ld.w 0x154[r9],r15
ram:0005c622  st.b r0,0x0[r6]
ram:0005c626  ld.w 0x18[r9],r14
ram:0005c62a  mov 0x1131148,r16
ram:0005c630  sub r15,r16
ram:0005c632  st.w r16,0x4[r6]
ram:0005c636  add r16,r14
ram:0005c638  st.w r14,0x18[r6]
ram:0005c63c  ld.w 0x20[r9],r10
ram:0005c640  ld.w 0x24[r9],r15
ram:0005c644  ld.w 0x4[r6],r14
ram:0005c648  add r16,r12
ram:0005c64a  add r16,r10
ram:0005c64c  st.w r12,0x1c[r6]
ram:0005c650  add r15,r16
ram:0005c652  mov r14,r15
ram:0005c654  mov r14,r11
ram:0005c656  mov r14,r17
ram:0005c658  add r13,r14
ram:0005c65a  st.w r14,0x28[r6]
ram:0005c65e  st.w r16,0x24[r6]
ram:0005c662  ld.w 0x88[r9],r16
ram:0005c666  ld.w 0x4[r6],r14
ram:0005c66a  ld.w 0x2c[r9],r12
ram:0005c66e  ld.w 0x124[r9],r13
ram:0005c672  add r15,r16
ram:0005c674  mov r14,r15
ram:0005c676  add r11,r12
ram:0005c678  st.w r10,0x20[r6]
ram:0005c67c  ld.w 0x30[r9],r10
ram:0005c680  st.w r16,0x50[r6]
ram:0005c684  ld.w 0x130[r9],r16
ram:0005c688  mov r14,r11
ram:0005c68a  add r17,r10
ram:0005c68c  mov r14,r17
ram:0005c68e  add r13,r14
ram:0005c690  ld.w 0x134[r9],r13
ram:0005c694  st.w r12,0x2c[r6]
ram:0005c698  ld.w 0x128[r9],r12
ram:0005c69c  add r15,r16
ram:0005c69e  st.w r14,0x34[r6]
ram:0005c6a2  ld.w 0x4[r6],r14
ram:0005c6a6  st.w r16,0x40[r6]
ram:0005c6aa  add r11,r12
ram:0005c6ac  st.w r10,0x30[r6]
ram:0005c6b0  ld.w 0x12c[r9],r10
ram:0005c6b4  mov r14,r11
ram:0005c6b6  st.w r12,0x38[r6]
ram:0005c6ba  ld.w 0x138[r9],r12
ram:0005c6be  add r17,r10
ram:0005c6c0  mov r14,r17
ram:0005c6c2  add r13,r14
ram:0005c6c4  st.w r10,0x3c[r6]
ram:0005c6c8  ld.w 0x13c[r9],r10
ram:0005c6cc  st.w r14,0x44[r6]
ram:0005c6d0  add r11,r12
ram:0005c6d2  st.w r12,0x48[r6]
ram:0005c6d6  add r17,r10
ram:0005c6d8  st.w r10,0x4c[r6]
ram:0005c6dc  LAB_ram_0005c6dc: ld.w 0x0[sp],lp
ram:0005c6e0  mov r6,r10
ram:0005c6e2  add 0x4,sp
ram:0005c6e4  jmp [lp]
*/
