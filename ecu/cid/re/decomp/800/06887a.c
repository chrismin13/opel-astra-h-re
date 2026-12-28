// DMA_SetDest @ ram:0006887a  (106 bytes)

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
ram:0006887a  zxb r6
ram:0006887c  mov r6,r10
ram:0006887e  cmp 0x1,r10
ram:00068880  bc 0x0006888c
ram:00068882  be 0x000688a2
ram:00068884  cmp 0x3,r10
ram:00068886  bc 0x000688b8
ram:00068888  be 0x000688ce
ram:0006888a  br 0x000688e2
ram:0006888c  LAB_ram_0006888c: mov r7,r17
ram:0006888e  shr 0x10,r17
ram:00068890  mov r17,r16
ram:00068892  zxh r16
ram:00068894  st.h r16,-0xf7a[r0]
ram:00068898  mov r7,r15
ram:0006889a  zxh r15
ram:0006889c  st.h r15,-0xf7c[r0]
ram:000688a0  br 0x000688e2
ram:000688a2  LAB_ram_000688a2: mov r7,r14
ram:000688a4  shr 0x10,r14
ram:000688a6  mov r14,r13
ram:000688a8  zxh r13
ram:000688aa  st.h r13,-0xf72[r0]
ram:000688ae  mov r7,r12
ram:000688b0  zxh r12
ram:000688b2  st.h r12,-0xf74[r0]
ram:000688b6  br 0x000688e2
ram:000688b8  LAB_ram_000688b8: mov r7,r11
ram:000688ba  shr 0x10,r11
ram:000688bc  mov r11,r10
ram:000688be  zxh r10
ram:000688c0  st.h r10,-0xf6a[r0]
ram:000688c4  mov r7,r17
ram:000688c6  zxh r17
ram:000688c8  st.h r17,-0xf6c[r0]
ram:000688cc  br 0x000688e2
ram:000688ce  LAB_ram_000688ce: mov r7,r16
ram:000688d0  shr 0x10,r16
ram:000688d2  mov r16,r15
ram:000688d4  zxh r15
ram:000688d6  st.h r15,-0xf62[r0]
ram:000688da  mov r7,r14
ram:000688dc  zxh r14
ram:000688de  st.h r14,-0xf64[r0]
ram:000688e2  LAB_ram_000688e2: jmp [lp]
*/
