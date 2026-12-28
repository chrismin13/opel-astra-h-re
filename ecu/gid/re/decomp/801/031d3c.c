// FUN_ram_00031d3c @ ram:00031d3c  (484 bytes)

bool FUN_ram_00031d3c(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined4 *local_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 local_20 [16];
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  bVar4 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("DbgPopup: DbgPopup [on/off]\r\n");
      shell_print("Shows a popup for debugging purposes.\r\n");
      shell_print(" on  = show popup\r\n");
      shell_print(" off =  remove popup\r\n");
      bVar4 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c5b3c);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"DbgPopup");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"dbgpopup");
    bVar4 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000be4c6(&DAT_ram_000c5b3c,&DAT_ram_01046437);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_000be4c6(&DAT_ram_000c5b3d,&DAT_ram_01046437), iVar1 == 0))
    {
      puVar3 = &DAT_ram_000c5bcc;
      puVar2 = local_20;
      do {
        *puVar2 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (puVar3 != &UNK_ram_000c5be1);
      uStack_22 = 8;
      uStack_27 = 0xd;
      uStack_24 = 0xbe;
      uStack_25 = 0;
      uStack_26 = 0x10;
      uStack_23 = 0;
      uStack_28 = 0x46;
      uStack_21 = 0;
      cs_post_message(0x77,&uStack_28,8);
      FUN_ram_00008d16(100);
      local_2c = (undefined4 *)FUN_ram_0006ea52(0x1d);
      FUN_ram_000acbce(*local_2c,local_20,0x15);
      *(undefined2 *)(local_2c + 1) = 0x15;
      cs_post_message(0x31,&local_2c,4);
      bVar4 = true;
    }
    else {
      iVar1 = FUN_ram_000be4c6(&DAT_ram_000c5b38,&DAT_ram_01046437);
      if (iVar1 == 0) {
        uStack_a = 8;
        uStack_f = 0xd;
        uStack_c = 0xbe;
        uStack_d = 0;
        uStack_e = 0x14;
        uStack_b = 0;
        uStack_10 = 0x46;
        uStack_9 = 0;
        cs_post_message(0x77,&uStack_10,8);
        bVar4 = true;
      }
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:00031d3c  addi -0x2c,sp,sp
ram:00031d40  st.w lp,0x28[sp]
ram:00031d44  st.w r29,0x24[sp]
ram:00031d48  mov r7,r11
ram:00031d4a  mov 0x0,r29
ram:00031d4c  mov r6,r10
ram:00031d4e  cmp 0x3,r10
ram:00031d50  bnc 0x00031d5e
ram:00031d52  cmp r0,r10
ram:00031d54  be 0x00031daa
ram:00031d56  cmp 0x2,r10
ram:00031d58  be 0x00031d98
ram:00031d5a  jr 0x00031f0a
ram:00031d5e  LAB_ram_00031d5e: cmp 0x4,r10
ram:00031d60  bc 0x00031d6c
ram:00031d62  be 0x00031d7e
ram:00031d64  cmp 0x5,r10
ram:00031d66  be 0x00031dd8
ram:00031d68  jr 0x00031f0a
ram:00031d6c  LAB_ram_00031d6c: mov r11,r6
ram:00031d6e  mov 0xc5b9c,r7
ram:00031d74  jarl 0x000be4b2,lp
ram:00031d78  mov 0x1,r29
ram:00031d7a  jr 0x00031f0a
ram:00031d7e  LAB_ram_00031d7e: mov r11,r6
ram:00031d80  mov 0xc5ba8,r7
ram:00031d86  jarl 0x000be4c6,lp
ram:00031d8a  mov r10,r11
ram:00031d8c  cmp r0,r11
ram:00031d8e  setfe r11
ram:00031d92  mov r11,r29
ram:00031d94  jr 0x00031f0a
ram:00031d98  LAB_ram_00031d98: mov r11,r6
ram:00031d9a  mov 0xc5b3c,r7
ram:00031da0  jarl 0x000be4b2,lp
ram:00031da4  mov 0x1,r29
ram:00031da6  jr 0x00031f0a
ram:00031daa  LAB_ram_00031daa: mov 0xc5b7c,r6
ram:00031db0  jarl 0x0002efe2,lp
ram:00031db4  mov 0xc5b40,r6
ram:00031dba  jarl 0x0002efe2,lp
ram:00031dbe  mov 0xc5b68,r6
ram:00031dc4  jarl 0x0002efe2,lp
ram:00031dc8  mov 0xc5bb4,r6
ram:00031dce  jarl 0x0002efe2,lp
ram:00031dd2  mov 0x1,r29
ram:00031dd4  jr 0x00031f0a
ram:00031dd8  LAB_ram_00031dd8: mov 0x10463e7,r16
ram:00031dde  addi 0x50,r16,r17
ram:00031de2  mov r17,r7
ram:00031de4  mov 0xc5b3c,r6
ram:00031dea  jarl 0x000be4c6,lp
ram:00031dee  cmp r0,r10
ram:00031df0  be 0x00031e0c
ram:00031df2  mov 0x10463e7,r14
ram:00031df8  addi 0x50,r14,r15
ram:00031dfc  mov r15,r7
ram:00031dfe  mov 0xc5b3d,r6
ram:00031e04  jarl 0x000be4c6,lp
ram:00031e08  cmp r0,r10
ram:00031e0a  bne 0x00031eae
ram:00031e0c  LAB_ram_00031e0c: mov 0xc5bcc,r11
ram:00031e12  movea 0xc,sp,r10
ram:00031e16  addi 0x15,r11,r17
ram:00031e1a  LAB_ram_00031e1a: ld.b 0x0[r11],r16
ram:00031e1e  st.b r16,0x0[r10]
ram:00031e22  add 0x1,r11
ram:00031e24  add 0x1,r10
ram:00031e26  cmp r11,r17
ram:00031e28  bne 0x00031e1a
ram:00031e2a  mov 0x8,r15
ram:00031e2c  st.b r15,0xa[sp]
ram:00031e30  mov 0xd,r14
ram:00031e32  st.b r14,0x5[sp]
ram:00031e36  movea 0xbe,r0,r13
ram:00031e3a  st.b r13,0x8[sp]
ram:00031e3e  st.b r0,0x7[sp]
ram:00031e42  movea 0x10,r0,r12
ram:00031e46  st.b r12,0x6[sp]
ram:00031e4a  st.b r0,0x9[sp]
ram:00031e4e  movea 0x46,r0,r11
ram:00031e52  st.b r11,0x4[sp]
ram:00031e56  st.b r0,0xb[sp]
ram:00031e5a  movea 0x4,sp,r7
ram:00031e5e  movea 0x77,r0,r6
ram:00031e62  mov 0x8,r8
ram:00031e64  jarl 0x0003a250,lp
ram:00031e68  movea 0x64,r0,r6
ram:00031e6c  jarl 0x00008d16,lp
ram:00031e70  movea 0x1d,r0,r6
ram:00031e74  jarl 0x0006ea52,lp
ram:00031e78  st.w r10,0x0[sp]
ram:00031e7c  ld.w 0x0[sp],r10
ram:00031e80  ld.w 0x0[r10],r6
ram:00031e84  movea 0xc,sp,r7
ram:00031e88  movea 0x15,r0,r8
ram:00031e8c  jarl 0x000acbce,lp
ram:00031e90  ld.w 0x0[sp],r17
ram:00031e94  movea 0x15,r0,r16
ram:00031e98  st.h r16,0x4[r17]
ram:00031e9c  movea 0x0,sp,r7
ram:00031ea0  movea 0x31,r0,r6
ram:00031ea4  mov 0x4,r8
ram:00031ea6  jarl 0x0003a250,lp
ram:00031eaa  mov 0x1,r29
ram:00031eac  br 0x00031f0a
ram:00031eae  LAB_ram_00031eae: mov 0x10463e7,r14
ram:00031eb4  addi 0x50,r14,r15
ram:00031eb8  mov r15,r7
ram:00031eba  mov 0xc5b38,r6
ram:00031ec0  jarl 0x000be4c6,lp
ram:00031ec4  mov r10,r11
ram:00031ec6  cmp r0,r11
ram:00031ec8  bne 0x00031f0a
ram:00031eca  mov 0x8,r13
ram:00031ecc  st.b r13,0x22[sp]
ram:00031ed0  mov 0xd,r12
ram:00031ed2  st.b r12,0x1d[sp]
ram:00031ed6  movea 0xbe,r0,r11
ram:00031eda  st.b r11,0x20[sp]
ram:00031ede  st.b r0,0x1f[sp]
ram:00031ee2  movea 0x14,r0,r10
ram:00031ee6  st.b r10,0x1e[sp]
ram:00031eea  st.b r0,0x21[sp]
ram:00031eee  movea 0x46,r0,r17
ram:00031ef2  st.b r17,0x1c[sp]
ram:00031ef6  st.b r0,0x23[sp]
ram:00031efa  movea 0x1c,sp,r7
ram:00031efe  movea 0x77,r0,r6
ram:00031f02  mov 0x8,r8
ram:00031f04  jarl 0x0003a250,lp
ram:00031f08  mov 0x1,r29
ram:00031f0a  LAB_ram_00031f0a: mov r29,r16
ram:00031f0c  mov r16,r11
ram:00031f0e  zxb r11
ram:00031f10  mov r11,r10
ram:00031f12  ld.w 0x28[sp],lp
ram:00031f16  ld.w 0x24[sp],r29
ram:00031f1a  addi 0x2c,sp,sp
ram:00031f1e  jmp [lp]
*/
