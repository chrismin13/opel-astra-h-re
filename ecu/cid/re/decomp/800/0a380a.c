// pm_vn_off @ ram:000a380a  (150 bytes)

/* (network, reason) Ends when none of the 3 reasons is left */

void pm_vn_off(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  param_1 = param_1 & 0xff;
  bVar1 = false;
  (&DAT_ram_010c1ee0)[param_1 + (param_2 & 0xff) * 0xc] = 0;
  uVar3 = 0;
  do {
    if ((&DAT_ram_010c1ee0)[param_1 + (uVar3 & 0xff) * 0xc] != '\0') {
      bVar1 = true;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 3);
  if ((!bVar1) && (iVar2 = vn_deactivate(1,param_1), iVar2 != 0)) {
    log_begin_module(DAT_ram_010c1eb0,1);
    log_printf("Virtual Network deactivation on GMLAN failed with retrun code %d\n",iVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000a380a  add -0x8,sp
ram:000a380c  st.w lp,0x4[sp]
ram:000a3810  st.w r29,0x0[sp]
ram:000a3814  mov r6,r9
ram:000a3816  zxb r9
ram:000a3818  mov 0x0,r8
ram:000a381a  mov r7,r17
ram:000a381c  zxb r17
ram:000a381e  mulhi 0xc,r17,r16
ram:000a3822  mov r9,r14
ram:000a3824  add r16,r14
ram:000a3826  mov r14,r15
ram:000a3828  mov 0x10c1ee0,r12
ram:000a382e  mov r15,r13
ram:000a3830  add r12,r13
ram:000a3832  st.b r0,0x0[r13]
ram:000a3836  mov 0x0,r12
ram:000a3838  LAB_ram_000a3838: mov r12,r11
ram:000a383a  zxb r11
ram:000a383c  mulhi 0xc,r11,r10
ram:000a3840  mov r9,r16
ram:000a3842  add r10,r16
ram:000a3844  mov r16,r17
ram:000a3846  mov 0x10c1ee0,r14
ram:000a384c  mov r17,r15
ram:000a384e  add r14,r15
ram:000a3850  ld.bu 0x0[r15],r13
ram:000a3854  cmp r0,r13
ram:000a3856  be 0x000a385a
ram:000a3858  mov 0x1,r8
ram:000a385a  LAB_ram_000a385a: add 0x1,r12
ram:000a385c  cmp 0x3,r12
ram:000a385e  blt 0x000a3838
ram:000a3860  mov r8,r12
ram:000a3862  cmp r0,r12
ram:000a3864  bne 0x000a3894
ram:000a3866  mov r9,r11
ram:000a3868  mov r11,r7
ram:000a386a  mov 0x1,r6
ram:000a386c  jarl 0x0000f7ae,lp
ram:000a3870  mov r10,r29
ram:000a3872  mov r29,r10
ram:000a3874  cmp r0,r10
ram:000a3876  be 0x000a3894
ram:000a3878  movhi 0x10c,r0,r6
ram:000a387c  ld.w 0x1eb0[r6],r6
ram:000a3880  mov 0x1,r7
ram:000a3882  jarl 0x0002e1c2,lp
ram:000a3886  mov r29,r17
ram:000a3888  mov r17,r7
ram:000a388a  mov 0xeb9c0,r6
ram:000a3890  jarl 0x0002e21e,lp
ram:000a3894  LAB_ram_000a3894: ld.w 0x4[sp],lp
ram:000a3898  ld.w 0x0[sp],r29
ram:000a389c  add 0x8,sp
ram:000a389e  jmp [lp]
*/
