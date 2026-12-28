// CTemplateDb_ctor @ ram:0005c71a  (238 bytes)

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
    puVar3 = PTR_picture_tables_ram_0011c8c0;
    puVar4 = PTR_DAT_ram_0012391c_ram_0011c794;
    puVar2 = PTR_DAT_ram_00123654_ram_0011c788;
    *param_1 = 0;
    puVar1 = PTR_picture_tables_ram_0011c784;
    iVar7 = (int)&g_pictures - (int)puVar3;
    *(int *)(param_1 + 4) = iVar7;
    *(undefined **)(param_1 + 0x18) = puVar1 + iVar7;
    puVar1 = PTR_DAT_ram_001237a8_ram_0011c790;
    iVar5 = *(int *)(param_1 + 4);
    puVar3 = PTR_DAT_ram_00123728_ram_0011c78c + iVar7;
    *(undefined **)(param_1 + 0x1c) = puVar2 + iVar7;
    *(undefined **)(param_1 + 0x28) = puVar4 + iVar5;
    *(undefined **)(param_1 + 0x24) = puVar1 + iVar7;
    puVar2 = PTR_DAT_ram_00123328_ram_0011c890;
    iVar7 = *(int *)(param_1 + 4);
    puVar8 = PTR_DAT_ram_0012363c_ram_0011c7f4 + iVar5;
    puVar4 = PTR_DAT_ram_00123938_ram_0011c798 + iVar5;
    *(undefined **)(param_1 + 0x20) = puVar3;
    puVar1 = PTR_DAT_ram_00123974_ram_0011c79c;
    *(undefined **)(param_1 + 0x50) = puVar8;
    puVar8 = PTR_DAT_ram_00123c9c_ram_0011c8a0;
    puVar3 = PTR_DAT_ram_00123b28_ram_0011c89c;
    *(undefined **)(param_1 + 0x2c) = puVar4;
    puVar4 = PTR_DAT_ram_001239d4_ram_0011c894;
    *(undefined **)(param_1 + 0x34) = puVar2 + iVar7;
    iVar6 = *(int *)(param_1 + 4);
    *(undefined **)(param_1 + 0x40) = puVar3 + iVar7;
    *(undefined **)(param_1 + 0x30) = puVar1 + iVar5;
    puVar1 = PTR_DAT_ram_00123aa8_ram_0011c898;
    *(undefined **)(param_1 + 0x38) = puVar4 + iVar7;
    puVar2 = PTR_DAT_ram_00123cb8_ram_0011c8a4;
    *(undefined **)(param_1 + 0x3c) = puVar1 + iVar7;
    puVar1 = PTR_DAT_ram_00123cf4_ram_0011c8a8;
    *(undefined **)(param_1 + 0x44) = puVar8 + iVar6;
    *(undefined **)(param_1 + 0x48) = puVar2 + iVar6;
    *(undefined **)(param_1 + 0x4c) = puVar1 + iVar6;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005c71a  add -0x4,sp
ram:0005c71c  st.w lp,0x0[sp]
ram:0005c720  cmp r0,r6
ram:0005c722  bne 0x0005c732
ram:0005c724  movea 0x54,r0,r6
ram:0005c728  jarl 0x000b0a9c,lp
ram:0005c72c  mov r10,r6
ram:0005c72e  cmp r0,r6
ram:0005c730  be 0x0005c7fe
ram:0005c732  LAB_ram_0005c732: mov 0x11c76c,r9
ram:0005c738  ld.w 0x1c[r9],r12
ram:0005c73c  ld.w 0x28[r9],r13
ram:0005c740  ld.w 0x154[r9],r15
ram:0005c744  st.b r0,0x0[r6]
ram:0005c748  ld.w 0x18[r9],r14
ram:0005c74c  mov 0x1131a70,r16
ram:0005c752  sub r15,r16
ram:0005c754  st.w r16,0x4[r6]
ram:0005c758  add r16,r14
ram:0005c75a  st.w r14,0x18[r6]
ram:0005c75e  ld.w 0x20[r9],r10
ram:0005c762  ld.w 0x24[r9],r15
ram:0005c766  ld.w 0x4[r6],r14
ram:0005c76a  add r16,r12
ram:0005c76c  add r16,r10
ram:0005c76e  st.w r12,0x1c[r6]
ram:0005c772  add r15,r16
ram:0005c774  mov r14,r15
ram:0005c776  mov r14,r11
ram:0005c778  mov r14,r17
ram:0005c77a  add r13,r14
ram:0005c77c  st.w r14,0x28[r6]
ram:0005c780  st.w r16,0x24[r6]
ram:0005c784  ld.w 0x88[r9],r16
ram:0005c788  ld.w 0x4[r6],r14
ram:0005c78c  ld.w 0x2c[r9],r12
ram:0005c790  ld.w 0x124[r9],r13
ram:0005c794  add r15,r16
ram:0005c796  mov r14,r15
ram:0005c798  add r11,r12
ram:0005c79a  st.w r10,0x20[r6]
ram:0005c79e  ld.w 0x30[r9],r10
ram:0005c7a2  st.w r16,0x50[r6]
ram:0005c7a6  ld.w 0x130[r9],r16
ram:0005c7aa  mov r14,r11
ram:0005c7ac  add r17,r10
ram:0005c7ae  mov r14,r17
ram:0005c7b0  add r13,r14
ram:0005c7b2  ld.w 0x134[r9],r13
ram:0005c7b6  st.w r12,0x2c[r6]
ram:0005c7ba  ld.w 0x128[r9],r12
ram:0005c7be  add r15,r16
ram:0005c7c0  st.w r14,0x34[r6]
ram:0005c7c4  ld.w 0x4[r6],r14
ram:0005c7c8  st.w r16,0x40[r6]
ram:0005c7cc  add r11,r12
ram:0005c7ce  st.w r10,0x30[r6]
ram:0005c7d2  ld.w 0x12c[r9],r10
ram:0005c7d6  mov r14,r11
ram:0005c7d8  st.w r12,0x38[r6]
ram:0005c7dc  ld.w 0x138[r9],r12
ram:0005c7e0  add r17,r10
ram:0005c7e2  mov r14,r17
ram:0005c7e4  add r13,r14
ram:0005c7e6  st.w r10,0x3c[r6]
ram:0005c7ea  ld.w 0x13c[r9],r10
ram:0005c7ee  st.w r14,0x44[r6]
ram:0005c7f2  add r11,r12
ram:0005c7f4  st.w r12,0x48[r6]
ram:0005c7f8  add r17,r10
ram:0005c7fa  st.w r10,0x4c[r6]
ram:0005c7fe  LAB_ram_0005c7fe: ld.w 0x0[sp],lp
ram:0005c802  mov r6,r10
ram:0005c804  add 0x4,sp
ram:0005c806  jmp [lp]
*/
