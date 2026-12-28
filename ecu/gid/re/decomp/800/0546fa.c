// FUN_ram_000546fa @ ram:000546fa  (98 bytes)

uint FUN_ram_000546fa(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  while (((param_2 = param_2 & 0xffff, uVar2 = 0xffffffff, (int)param_2 <= param_3 &&
          (iVar1 = FUN_ram_000545e0(param_1,param_2), iVar1 != 0)) &&
         (iVar1 = FUN_ram_00054632(param_1,param_2), uVar2 = param_2, iVar1 == 0))) {
    param_2 = param_2 + 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000546fa  addi -0x14,sp,sp
ram:000546fe  st.w lp,0x10[sp]
ram:00054702  st.w r26,0xc[sp]
ram:00054706  st.w r27,0x8[sp]
ram:0005470a  st.w r28,0x4[sp]
ram:0005470e  st.w r29,0x0[sp]
ram:00054712  mov r6,r27
ram:00054714  mov r8,r26
ram:00054716  mov -0x1,r28
ram:00054718  mov r7,r29
ram:0005471a  br 0x0005473a
ram:0005471c  LAB_ram_0005471c: mov r27,r6
ram:0005471e  mov r29,r7
ram:00054720  jarl 0x000545e0,lp
ram:00054724  cmp r0,r10
ram:00054726  be 0x00054740
ram:00054728  mov r27,r6
ram:0005472a  mov r29,r7
ram:0005472c  jarl 0x00054632,lp
ram:00054730  cmp r0,r10
ram:00054732  be 0x00054738
ram:00054734  mov r29,r28
ram:00054736  br 0x00054740
ram:00054738  LAB_ram_00054738: add 0x1,r29
ram:0005473a  LAB_ram_0005473a: zxh r29
ram:0005473c  cmp r26,r29
ram:0005473e  ble 0x0005471c
ram:00054740  LAB_ram_00054740: mov r28,r10
ram:00054742  ld.w 0xc[sp],r26
ram:00054746  ld.w 0x8[sp],r27
ram:0005474a  ld.w 0x4[sp],r28
ram:0005474e  ld.w 0x0[sp],r29
ram:00054752  ld.w 0x10[sp],lp
ram:00054756  addi 0x14,sp,sp
ram:0005475a  jmp [lp]
*/
