// FUN_ram_00057884 @ ram:00057884  (148 bytes)

void FUN_ram_00057884(int param_1)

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
    uStack_10 = FUN_ram_0005f190(&DAT_ram_010289b4,*(undefined4 *)(param_1 + 0x184),bVar3);
    uStack_14 = 3;
    uVar1 = FUN_ram_0004e562(param_1,bVar3 + 1);
    FUN_ram_0004ce14(uVar1,&uStack_14);
    bVar3 = bVar3 + 1;
  } while (bVar3 < 6);
  return;
}


/* ---- disassembly ----
ram:00057884  addi -0x18,sp,sp
ram:00057888  st.w lp,0x14[sp]
ram:0005788c  st.w r29,0xc[sp]
ram:00057890  st.w r28,0x10[sp]
ram:00057894  mov r6,r28
ram:00057896  ld.w 0x2c[r28],r10
ram:0005789a  ld.w 0x184[r28],r11
ram:0005789e  mov 0x578cc,lp
ram:000578a4  ld.h 0x38[r10],r16
ram:000578a8  ld.h 0x0[r11],r15
ram:000578ac  ld.hu 0x6[r11],r12
ram:000578b0  ld.h 0x2[r11],r14
ram:000578b4  mov r16,r6
ram:000578b6  add r28,r6
ram:000578b8  ld.hu 0x4[r11],r13
ram:000578bc  st.w r12,0x0[sp]
ram:000578c0  ld.w 0x3c[r10],r11
ram:000578c4  mov r15,r7
ram:000578c6  mov r13,r9
ram:000578c8  mov r14,r8
ram:000578ca  jmp [r11]
ram:000578cc  mov 0x0,r29
ram:000578ce  LAB_ram_000578ce: ld.w 0x184[r28],r7
ram:000578d2  mov 0x10289b4,r6
ram:000578d8  mov r29,r8
ram:000578da  jarl 0x0005f190,lp
ram:000578de  mov 0x3,r17
ram:000578e0  st.w r17,0x4[sp]
ram:000578e4  st.w r10,0x8[sp]
ram:000578e8  mov r28,r6
ram:000578ea  addi 0x1,r29,r7
ram:000578ee  zxb r7
ram:000578f0  jarl 0x0004e562,lp
ram:000578f4  mov r10,r6
ram:000578f6  movea 0x4,sp,r7
ram:000578fa  jarl 0x0004ce14,lp
ram:000578fe  add 0x1,r29
ram:00057900  zxb r29
ram:00057902  cmp 0x6,r29
ram:00057904  bc 0x000578ce
ram:00057906  ld.w 0x10[sp],r28
ram:0005790a  ld.w 0xc[sp],r29
ram:0005790e  ld.w 0x14[sp],lp
ram:00057912  addi 0x18,sp,sp
ram:00057916  jmp [lp]
*/
