// DMA_SetDest @ ram:0006899c  (106 bytes)

void DMA_SetDest(byte param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar2;
  
  uVar1 = (undefined2)param_2;
  uVar2 = (undefined2)((uint)param_2 >> 0x10);
  uVar3 = uVar1;
  uVar4 = uVar2;
  uVar5 = DAT_ram_fffff08c;
  uVar6 = DAT_ram_fffff08e;
  uVar7 = DAT_ram_fffff094;
  uVar8 = DAT_ram_fffff096;
  uVar9 = DAT_ram_fffff09c;
  uVar10 = DAT_ram_fffff09e;
  if ((((param_1 != 0) &&
       (uVar3 = DAT_ram_fffff084, uVar4 = DAT_ram_fffff086, uVar5 = uVar1, uVar6 = uVar2,
       param_1 != 1)) &&
      (uVar5 = DAT_ram_fffff08c, uVar6 = DAT_ram_fffff08e, uVar7 = uVar1, uVar8 = uVar2, 2 < param_1
      )) && (uVar7 = DAT_ram_fffff094, uVar8 = DAT_ram_fffff096, uVar9 = uVar1, uVar10 = uVar2,
            param_1 != 3)) {
    uVar9 = DAT_ram_fffff09c;
    uVar10 = DAT_ram_fffff09e;
  }
  DAT_ram_fffff09e = uVar10;
  DAT_ram_fffff09c = uVar9;
  DAT_ram_fffff096 = uVar8;
  DAT_ram_fffff094 = uVar7;
  DAT_ram_fffff08e = uVar6;
  DAT_ram_fffff08c = uVar5;
  DAT_ram_fffff086 = uVar4;
  DAT_ram_fffff084 = uVar3;
  return;
}


/* ---- disassembly ----
ram:0006899c  zxb r6
ram:0006899e  mov r6,r10
ram:000689a0  cmp 0x1,r10
ram:000689a2  bc 0x000689ae
ram:000689a4  be 0x000689c4
ram:000689a6  cmp 0x3,r10
ram:000689a8  bc 0x000689da
ram:000689aa  be 0x000689f0
ram:000689ac  br 0x00068a04
ram:000689ae  LAB_ram_000689ae: mov r7,r17
ram:000689b0  shr 0x10,r17
ram:000689b2  mov r17,r16
ram:000689b4  zxh r16
ram:000689b6  st.h r16,-0xf7a[r0]
ram:000689ba  mov r7,r15
ram:000689bc  zxh r15
ram:000689be  st.h r15,-0xf7c[r0]
ram:000689c2  br 0x00068a04
ram:000689c4  LAB_ram_000689c4: mov r7,r14
ram:000689c6  shr 0x10,r14
ram:000689c8  mov r14,r13
ram:000689ca  zxh r13
ram:000689cc  st.h r13,-0xf72[r0]
ram:000689d0  mov r7,r12
ram:000689d2  zxh r12
ram:000689d4  st.h r12,-0xf74[r0]
ram:000689d8  br 0x00068a04
ram:000689da  LAB_ram_000689da: mov r7,r11
ram:000689dc  shr 0x10,r11
ram:000689de  mov r11,r10
ram:000689e0  zxh r10
ram:000689e2  st.h r10,-0xf6a[r0]
ram:000689e6  mov r7,r17
ram:000689e8  zxh r17
ram:000689ea  st.h r17,-0xf6c[r0]
ram:000689ee  br 0x00068a04
ram:000689f0  LAB_ram_000689f0: mov r7,r16
ram:000689f2  shr 0x10,r16
ram:000689f4  mov r16,r15
ram:000689f6  zxh r15
ram:000689f8  st.h r15,-0xf62[r0]
ram:000689fc  mov r7,r14
ram:000689fe  zxh r14
ram:00068a00  st.h r14,-0xf64[r0]
ram:00068a04  LAB_ram_00068a04: jmp [lp]
*/
