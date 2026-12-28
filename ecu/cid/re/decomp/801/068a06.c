// DMA_SetSource @ ram:00068a06  (106 bytes)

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
ram:00068a06  zxb r6
ram:00068a08  mov r6,r10
ram:00068a0a  cmp 0x1,r10
ram:00068a0c  bc 0x00068a18
ram:00068a0e  be 0x00068a2e
ram:00068a10  cmp 0x3,r10
ram:00068a12  bc 0x00068a44
ram:00068a14  be 0x00068a5a
ram:00068a16  br 0x00068a6e
ram:00068a18  LAB_ram_00068a18: mov r7,r17
ram:00068a1a  shr 0x10,r17
ram:00068a1c  mov r17,r16
ram:00068a1e  zxh r16
ram:00068a20  st.h r16,-0xf7e[r0]
ram:00068a24  mov r7,r15
ram:00068a26  zxh r15
ram:00068a28  st.h r15,-0xf80[r0]
ram:00068a2c  br 0x00068a6e
ram:00068a2e  LAB_ram_00068a2e: mov r7,r14
ram:00068a30  shr 0x10,r14
ram:00068a32  mov r14,r13
ram:00068a34  zxh r13
ram:00068a36  st.h r13,-0xf76[r0]
ram:00068a3a  mov r7,r12
ram:00068a3c  zxh r12
ram:00068a3e  st.h r12,-0xf78[r0]
ram:00068a42  br 0x00068a6e
ram:00068a44  LAB_ram_00068a44: mov r7,r11
ram:00068a46  shr 0x10,r11
ram:00068a48  mov r11,r10
ram:00068a4a  zxh r10
ram:00068a4c  st.h r10,-0xf6e[r0]
ram:00068a50  mov r7,r17
ram:00068a52  zxh r17
ram:00068a54  st.h r17,-0xf70[r0]
ram:00068a58  br 0x00068a6e
ram:00068a5a  LAB_ram_00068a5a: mov r7,r16
ram:00068a5c  shr 0x10,r16
ram:00068a5e  mov r16,r15
ram:00068a60  zxh r15
ram:00068a62  st.h r15,-0xf66[r0]
ram:00068a66  mov r7,r14
ram:00068a68  zxh r14
ram:00068a6a  st.h r14,-0xf68[r0]
ram:00068a6e  LAB_ram_00068a6e: jmp [lp]
*/
