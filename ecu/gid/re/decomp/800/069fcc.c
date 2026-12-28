// FUN_ram_00069fcc @ ram:00069fcc  (106 bytes)

void FUN_ram_00069fcc(byte param_1,undefined4 param_2)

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
ram:00069fcc  zxb r6
ram:00069fce  mov r6,r10
ram:00069fd0  cmp 0x1,r10
ram:00069fd2  bc 0x00069fde
ram:00069fd4  be 0x00069ff4
ram:00069fd6  cmp 0x3,r10
ram:00069fd8  bc 0x0006a00a
ram:00069fda  be 0x0006a020
ram:00069fdc  br 0x0006a034
ram:00069fde  LAB_ram_00069fde: mov r7,r17
ram:00069fe0  shr 0x10,r17
ram:00069fe2  mov r17,r16
ram:00069fe4  zxh r16
ram:00069fe6  st.h r16,-0xf7e[r0]
ram:00069fea  mov r7,r15
ram:00069fec  zxh r15
ram:00069fee  st.h r15,-0xf80[r0]
ram:00069ff2  br 0x0006a034
ram:00069ff4  LAB_ram_00069ff4: mov r7,r14
ram:00069ff6  shr 0x10,r14
ram:00069ff8  mov r14,r13
ram:00069ffa  zxh r13
ram:00069ffc  st.h r13,-0xf76[r0]
ram:0006a000  mov r7,r12
ram:0006a002  zxh r12
ram:0006a004  st.h r12,-0xf78[r0]
ram:0006a008  br 0x0006a034
ram:0006a00a  LAB_ram_0006a00a: mov r7,r11
ram:0006a00c  shr 0x10,r11
ram:0006a00e  mov r11,r10
ram:0006a010  zxh r10
ram:0006a012  st.h r10,-0xf6e[r0]
ram:0006a016  mov r7,r17
ram:0006a018  zxh r17
ram:0006a01a  st.h r17,-0xf70[r0]
ram:0006a01e  br 0x0006a034
ram:0006a020  LAB_ram_0006a020: mov r7,r16
ram:0006a022  shr 0x10,r16
ram:0006a024  mov r16,r15
ram:0006a026  zxh r15
ram:0006a028  st.h r15,-0xf66[r0]
ram:0006a02c  mov r7,r14
ram:0006a02e  zxh r14
ram:0006a030  st.h r14,-0xf68[r0]
ram:0006a034  LAB_ram_0006a034: jmp [lp]
*/
