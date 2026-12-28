// FUN_ram_0006a006 @ ram:0006a006  (106 bytes)

void FUN_ram_0006a006(byte param_1,undefined4 param_2)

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
ram:0006a006  zxb r6
ram:0006a008  mov r6,r10
ram:0006a00a  cmp 0x1,r10
ram:0006a00c  bc 0x0006a018
ram:0006a00e  be 0x0006a02e
ram:0006a010  cmp 0x3,r10
ram:0006a012  bc 0x0006a044
ram:0006a014  be 0x0006a05a
ram:0006a016  br 0x0006a06e
ram:0006a018  LAB_ram_0006a018: mov r7,r17
ram:0006a01a  shr 0x10,r17
ram:0006a01c  mov r17,r16
ram:0006a01e  zxh r16
ram:0006a020  st.h r16,-0xf7e[r0]
ram:0006a024  mov r7,r15
ram:0006a026  zxh r15
ram:0006a028  st.h r15,-0xf80[r0]
ram:0006a02c  br 0x0006a06e
ram:0006a02e  LAB_ram_0006a02e: mov r7,r14
ram:0006a030  shr 0x10,r14
ram:0006a032  mov r14,r13
ram:0006a034  zxh r13
ram:0006a036  st.h r13,-0xf76[r0]
ram:0006a03a  mov r7,r12
ram:0006a03c  zxh r12
ram:0006a03e  st.h r12,-0xf78[r0]
ram:0006a042  br 0x0006a06e
ram:0006a044  LAB_ram_0006a044: mov r7,r11
ram:0006a046  shr 0x10,r11
ram:0006a048  mov r11,r10
ram:0006a04a  zxh r10
ram:0006a04c  st.h r10,-0xf6e[r0]
ram:0006a050  mov r7,r17
ram:0006a052  zxh r17
ram:0006a054  st.h r17,-0xf70[r0]
ram:0006a058  br 0x0006a06e
ram:0006a05a  LAB_ram_0006a05a: mov r7,r16
ram:0006a05c  shr 0x10,r16
ram:0006a05e  mov r16,r15
ram:0006a060  zxh r15
ram:0006a062  st.h r15,-0xf66[r0]
ram:0006a066  mov r7,r14
ram:0006a068  zxh r14
ram:0006a06a  st.h r14,-0xf68[r0]
ram:0006a06e  LAB_ram_0006a06e: jmp [lp]
*/
