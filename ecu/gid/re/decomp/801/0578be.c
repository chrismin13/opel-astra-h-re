// FUN_ram_000578be @ ram:000578be  (148 bytes)

void FUN_ram_000578be(int param_1)

{
  undefined4 uVar1;
  short *psVar2;
  byte bVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  psVar2 = *(short **)(param_1 + 0x184);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x3c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x38) + param_1,(int)*psVar2,(int)psVar2[1],
             psVar2[2],psVar2[3]);
  bVar3 = 0;
  do {
    uStack_10 = FUN_ram_0005f1ca(&DAT_ram_01028ae4,*(undefined4 *)(param_1 + 0x184),bVar3);
    uStack_14 = 3;
    uVar1 = FUN_ram_0004e584(param_1,bVar3 + 1);
    FUN_ram_0004ce36(uVar1,&uStack_14);
    bVar3 = bVar3 + 1;
  } while (bVar3 < 6);
  return;
}


/* ---- disassembly ----
ram:000578be  addi -0x18,sp,sp
ram:000578c2  st.w lp,0x14[sp]
ram:000578c6  st.w r29,0xc[sp]
ram:000578ca  st.w r28,0x10[sp]
ram:000578ce  mov r6,r28
ram:000578d0  ld.w 0x2c[r28],r10
ram:000578d4  ld.w 0x184[r28],r11
ram:000578d8  mov 0x57906,lp
ram:000578de  ld.h 0x38[r10],r16
ram:000578e2  ld.h 0x0[r11],r15
ram:000578e6  ld.hu 0x6[r11],r12
ram:000578ea  ld.h 0x2[r11],r14
ram:000578ee  mov r16,r6
ram:000578f0  add r28,r6
ram:000578f2  ld.hu 0x4[r11],r13
ram:000578f6  st.w r12,0x0[sp]
ram:000578fa  ld.w 0x3c[r10],r11
ram:000578fe  mov r15,r7
ram:00057900  mov r13,r9
ram:00057902  mov r14,r8
ram:00057904  jmp [r11]
ram:00057906  mov 0x0,r29
ram:00057908  LAB_ram_00057908: ld.w 0x184[r28],r7
ram:0005790c  mov 0x1028ae4,r6
ram:00057912  mov r29,r8
ram:00057914  jarl 0x0005f1ca,lp
ram:00057918  mov 0x3,r17
ram:0005791a  st.w r17,0x4[sp]
ram:0005791e  st.w r10,0x8[sp]
ram:00057922  mov r28,r6
ram:00057924  addi 0x1,r29,r7
ram:00057928  zxb r7
ram:0005792a  jarl 0x0004e584,lp
ram:0005792e  mov r10,r6
ram:00057930  movea 0x4,sp,r7
ram:00057934  jarl 0x0004ce36,lp
ram:00057938  add 0x1,r29
ram:0005793a  zxb r29
ram:0005793c  cmp 0x6,r29
ram:0005793e  bc 0x00057908
ram:00057940  ld.w 0x10[sp],r28
ram:00057944  ld.w 0xc[sp],r29
ram:00057948  ld.w 0x14[sp],lp
ram:0005794c  addi 0x18,sp,sp
ram:00057950  jmp [lp]
*/
