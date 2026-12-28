// FUN_ram_000845f4 @ ram:000845f4  (172 bytes)

undefined4 * FUN_ram_000845f4(undefined4 *param_1)

{
  undefined2 uStack_a;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x13c), param_1 != (undefined4 *)0x0)) {
    FUN_ram_0008e6e4(param_1);
    *param_1 = &DAT_ram_000d7fb8;
    FUN_ram_000b5dd8(param_1 + 9,1,0x118,FUN_ram_0008410a);
    uStack_a = DAT_ram_000d7f6c;
    *(undefined1 *)(param_1 + 10) = 1;
    FUN_ram_0008bda4(param_1 + 9,0);
    FUN_ram_0008bf60(param_1 + 9,&uStack_a,1);
    param_1[0x4e] = param_1;
    *(undefined1 *)((int)param_1 + 7) = 1;
    menu_set_cursor(param_1,1);
    FUN_ram_0008e788(param_1,0x40);
    FUN_ram_0008e756(param_1,param_1 + 9);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000845f4  add -0xc,sp
ram:000845f6  st.w lp,0x8[sp]
ram:000845fa  st.w r29,0x4[sp]
ram:000845fe  mov r6,r29
ram:00084600  cmp r0,r29
ram:00084602  bne 0x00084614
ram:00084604  movea 0x13c,r0,r6
ram:00084608  jarl 0x000b6166,lp
ram:0008460c  mov r10,r11
ram:0008460e  mov r11,r29
ram:00084610  cmp r0,r29
ram:00084612  be 0x00084690
ram:00084614  LAB_ram_00084614: mov r29,r6
ram:00084616  jarl 0x0008e6e4,lp
ram:0008461a  mov 0xd7fb8,r17
ram:00084620  st.w r17,0x0[r29]
ram:00084624  movea 0x24,r29,r6
ram:00084628  mov 0x8410a,r9
ram:0008462e  mov 0x1,r7
ram:00084630  movea 0x118,r0,r8
ram:00084634  jarl 0x000b5dd8,lp
ram:00084638  movhi 0xd,r0,r16
ram:0008463c  ld.hu 0x7f6c[r16],r16
ram:00084640  st.h r16,0x2[sp]
ram:00084644  movea 0x24,r29,r10
ram:00084648  mov 0x1,r15
ram:0008464a  st.b r15,0x4[r10]
ram:0008464e  movea 0x24,r29,r6
ram:00084652  mov 0x0,r7
ram:00084654  jarl 0x0008bda4,lp
ram:00084658  movea 0x24,r29,r6
ram:0008465c  movea 0x2,sp,r7
ram:00084660  mov 0x1,r8
ram:00084662  jarl 0x0008bf60,lp
ram:00084666  movea 0x24,r29,r10
ram:0008466a  st.w r29,0x114[r10]
ram:0008466e  mov 0x1,r14
ram:00084670  st.b r14,0x7[r29]
ram:00084674  mov r29,r6
ram:00084676  mov 0x1,r7
ram:00084678  jarl 0x0008e7a0,lp
ram:0008467c  mov r29,r6
ram:0008467e  movea 0x40,r0,r7
ram:00084682  jarl 0x0008e788,lp
ram:00084686  mov r29,r6
ram:00084688  movea 0x24,r29,r7
ram:0008468c  jarl 0x0008e756,lp
ram:00084690  LAB_ram_00084690: mov r29,r11
ram:00084692  mov r11,r10
ram:00084694  ld.w 0x8[sp],lp
ram:00084698  ld.w 0x4[sp],r29
ram:0008469c  add 0xc,sp
ram:0008469e  jmp [lp]
*/
