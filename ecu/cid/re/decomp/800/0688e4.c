// DMA_SetSource @ ram:000688e4  (106 bytes)

/* copy of DMA_SetDest (69f62), same code */

void DMA_SetSource(byte param_1,undefined4 param_2)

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
  uVar5 = DAT_ram_fffff088;
  uVar6 = DAT_ram_fffff08a;
  uVar7 = DAT_ram_fffff090;
  uVar8 = DAT_ram_fffff092;
  uVar9 = DAT_ram_fffff098;
  uVar10 = DAT_ram_fffff09a;
  if ((((param_1 != 0) &&
       (uVar3 = DAT_ram_fffff080, uVar4 = DAT_ram_fffff082, uVar5 = uVar1, uVar6 = uVar2,
       param_1 != 1)) &&
      (uVar5 = DAT_ram_fffff088, uVar6 = DAT_ram_fffff08a, uVar7 = uVar1, uVar8 = uVar2, 2 < param_1
      )) && (uVar7 = DAT_ram_fffff090, uVar8 = DAT_ram_fffff092, uVar9 = uVar1, uVar10 = uVar2,
            param_1 != 3)) {
    uVar9 = DAT_ram_fffff098;
    uVar10 = DAT_ram_fffff09a;
  }
  DAT_ram_fffff09a = uVar10;
  DAT_ram_fffff098 = uVar9;
  DAT_ram_fffff092 = uVar8;
  DAT_ram_fffff090 = uVar7;
  DAT_ram_fffff08a = uVar6;
  DAT_ram_fffff088 = uVar5;
  DAT_ram_fffff082 = uVar4;
  DAT_ram_fffff080 = uVar3;
  return;
}


/* ---- disassembly ----
ram:000688e4  zxb r6
ram:000688e6  mov r6,r10
ram:000688e8  cmp 0x1,r10
ram:000688ea  bc 0x000688f6
ram:000688ec  be 0x0006890c
ram:000688ee  cmp 0x3,r10
ram:000688f0  bc 0x00068922
ram:000688f2  be 0x00068938
ram:000688f4  br 0x0006894c
ram:000688f6  LAB_ram_000688f6: mov r7,r17
ram:000688f8  shr 0x10,r17
ram:000688fa  mov r17,r16
ram:000688fc  zxh r16
ram:000688fe  st.h r16,-0xf7e[r0]
ram:00068902  mov r7,r15
ram:00068904  zxh r15
ram:00068906  st.h r15,-0xf80[r0]
ram:0006890a  br 0x0006894c
ram:0006890c  LAB_ram_0006890c: mov r7,r14
ram:0006890e  shr 0x10,r14
ram:00068910  mov r14,r13
ram:00068912  zxh r13
ram:00068914  st.h r13,-0xf76[r0]
ram:00068918  mov r7,r12
ram:0006891a  zxh r12
ram:0006891c  st.h r12,-0xf78[r0]
ram:00068920  br 0x0006894c
ram:00068922  LAB_ram_00068922: mov r7,r11
ram:00068924  shr 0x10,r11
ram:00068926  mov r11,r10
ram:00068928  zxh r10
ram:0006892a  st.h r10,-0xf6e[r0]
ram:0006892e  mov r7,r17
ram:00068930  zxh r17
ram:00068932  st.h r17,-0xf70[r0]
ram:00068936  br 0x0006894c
ram:00068938  LAB_ram_00068938: mov r7,r16
ram:0006893a  shr 0x10,r16
ram:0006893c  mov r16,r15
ram:0006893e  zxh r15
ram:00068940  st.h r15,-0xf66[r0]
ram:00068944  mov r7,r14
ram:00068946  zxh r14
ram:00068948  st.h r14,-0xf68[r0]
ram:0006894c  LAB_ram_0006894c: jmp [lp]
*/
