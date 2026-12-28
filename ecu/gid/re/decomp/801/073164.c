// FUN_ram_00073164 @ ram:00073164  (1068 bytes)

void FUN_ram_00073164(int param_1,uint param_2)

{
  char *pcVar1;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000d4b3c;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x2c4) = 0;
    *(undefined4 *)(param_1 + 0x10a0) = 0;
    *(undefined4 *)(param_1 + 0x10a4) = 0;
    *(undefined4 *)(param_1 + 0x1e30) = 0;
    *(undefined4 *)(param_1 + 0x2c8) = 0;
    *(undefined **)(param_1 + 0xa8b4) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0xa8b8) = 0;
    *(undefined **)(s_Correct_bootlaoder_checksum__sto_ram_0000890c + param_1 + 0x18) =
         &DAT_ram_000d9ddc;
    pcVar1 = s_Correct_bootlaoder_checksum__sto_ram_0000890c + param_1 + 0x1c;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    FUN_ram_000b5b8c(param_1 + 0x83d4,5,0x110,FUN_ram_00071bb6,0,0);
    FUN_ram_000b5b8c(param_1 + 0x8394,4,0x10,FUN_ram_00071b94,0,0);
    *(undefined **)(&LAB_ram_0000824c + param_1) = &DAT_ram_000d9e6c;
    *(undefined4 *)(&LAB_ram_00008254 + param_1) = 0;
    *(undefined **)(param_1 + 0x7d94) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x7d98) = 0;
    FUN_ram_000b5b8c(param_1 + 0x7844,5,0x110,FUN_ram_00071bb6,0,0);
    FUN_ram_000b5b8c(param_1 + 0x7804,4,0x10,FUN_ram_00071b94,0,0);
    *(undefined **)(param_1 + 0x76bc) = &DAT_ram_000d9e6c;
    *(undefined4 *)(param_1 + 0x76c4) = 0;
    *(undefined **)(param_1 + 0x720c) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x7210) = 0;
    FUN_ram_000b5b8c(param_1 + 0x6cbc,5,0x110,FUN_ram_00071bb6,0,0);
    FUN_ram_000b5b8c(param_1 + 0x6c7c,4,0x10,FUN_ram_00071b94,0,0);
    *(undefined **)(param_1 + 0x6b34) = &DAT_ram_000d9e6c;
    *(undefined4 *)(param_1 + 0x6b3c) = 0;
    *(undefined **)(param_1 + 0x6684) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x6688) = 0;
    FUN_ram_000b5b8c(param_1 + 0x6134,5,0x110,FUN_ram_00071bb6,0,0);
    FUN_ram_000b5b8c(param_1 + 0x60f4,4,0x10,FUN_ram_00071b94,0,0);
    *(undefined **)(param_1 + 0x5fac) = &DAT_ram_000d9e6c;
    *(undefined4 *)(param_1 + 0x5fb4) = 0;
    *(undefined **)(param_1 + 0x5afc) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x5b00) = 0;
    FUN_ram_000b5b8c(param_1 + 0x55ac,5,0x110,FUN_ram_00071bb6,0,0);
    FUN_ram_000b5b8c(param_1 + 0x556c,4,0x10,FUN_ram_00071b94,0,0);
    *(undefined **)(param_1 + 0x5424) = &DAT_ram_000d9e6c;
    *(undefined4 *)(param_1 + 0x542c) = 0;
    *(undefined **)(param_1 + 0x4f74) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x4f78) = 0;
    FUN_ram_000b5b8c(param_1 + 0x4a24,5,0x110,FUN_ram_00071bb6,0,0);
    FUN_ram_000b5b8c(param_1 + 0x49e4,4,0x10,FUN_ram_00071b94,0,0);
    *(undefined **)(param_1 + 0x489c) = &DAT_ram_000d9e6c;
    *(undefined4 *)(param_1 + 0x48a4) = 0;
    *(undefined **)(param_1 + 0x40a0) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x41b0) = 0;
    *(undefined **)(param_1 + 0x3f80) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x4090) = 0;
    *(undefined **)(param_1 + 0x3e60) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x3f70) = 0;
    *(undefined **)(param_1 + 0x3d40) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x3e50) = 0;
    *(undefined **)(param_1 + 0x3c2c) = &DAT_ram_000d4634;
    *(undefined4 *)(param_1 + 0x3d3c) = 0;
    *(undefined **)(param_1 + 0x3b38) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x3b3c) = 0;
    *(undefined **)(param_1 + 0x35b8) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x36c8) = 0;
    *(undefined **)(param_1 + 0x3498) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x35a8) = 0;
    *(undefined **)(param_1 + 0x3378) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x3488) = 0;
    *(undefined **)(param_1 + 0x3258) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x3368) = 0;
    *(undefined **)(param_1 + 0x3144) = &DAT_ram_000d4634;
    *(undefined4 *)(param_1 + 0x3254) = 0;
    *(undefined **)(param_1 + 0x3050) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x3054) = 0;
    *(undefined **)(param_1 + 0x2480) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x2484) = 0;
    *(undefined **)(param_1 + 0x1e44) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x1e48) = 0;
    *(undefined **)(param_1 + 0x1e38) = &DAT_ram_000d9e6c;
    *(undefined4 *)(param_1 + 0x1e40) = 0;
    FUN_ram_000b5b8c(param_1 + 0x1d60,3,0x18,FUN_ram_00071da8,0,0);
    *(undefined **)(param_1 + 0xf80) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x1090) = 0;
    FUN_ram_000b5b8c(param_1 + 0xc3c,1,0x118,FUN_ram_00072520,0,0);
    FUN_ram_000b5b8c(param_1 + 0x8e4,3,0x110,FUN_ram_00071bb6,0,0);
    *(undefined **)(param_1 + 0x818) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x81c) = 0;
    *(undefined **)(param_1 + 0x80c) = &DAT_ram_000d9e6c;
    *(undefined4 *)(param_1 + 0x814) = 0;
    *(undefined **)(param_1 + 0x2cc) = &DAT_ram_000d9ddc;
    *(undefined4 *)(param_1 + 0x2d0) = 0;
    *(undefined **)(param_1 + 0x1a4) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x2b4) = 0;
    *(undefined **)(param_1 + 0x84) = &DAT_ram_000d5fa8;
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000da098;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00073164  addi -0x14,sp,sp
ram:00073168  st.w lp,0x10[sp]
ram:0007316c  st.w r28,0xc[sp]
ram:00073170  st.w r29,0x8[sp]
ram:00073174  mov r6,r29
ram:00073176  mov r7,r28
ram:00073178  cmp r0,r29
ram:0007317a  bne 0x00073180
ram:0007317c  jr 0x0007357e
ram:00073180  LAB_ram_00073180: mov 0xd4b3c,r17
ram:00073186  st.w r17,0x70[r29]
ram:0007318a  st.w r0,0x7c[r29]
ram:0007318e  st.w r0,0x80[r29]
ram:00073192  st.w r0,0x2c4[r29]
ram:00073196  st.w r0,0x10a0[r29]
ram:0007319a  st.w r0,0x10a4[r29]
ram:0007319e  st.w r0,0x1e30[r29]
ram:000731a2  st.w r0,0x2c8[r29]
ram:000731a6  mov 0xd9ddc,r16
ram:000731ac  movhi 0x1,r29,r18
ram:000731b0  movea -0x574c,r18,r18
ram:000731b4  st.w r16,0x0[r18]
ram:000731b8  movhi 0x1,r29,r18
ram:000731bc  movea -0x5748,r18,r18
ram:000731c0  st.w r0,0x0[r18]
ram:000731c4  mov 0xd9ddc,r15
ram:000731ca  movhi 0x1,r29,r18
ram:000731ce  movea -0x76dc,r18,r18
ram:000731d2  st.w r15,0x0[r18]
ram:000731d6  movhi 0x1,r29,r18
ram:000731da  movea -0x76d8,r18,r18
ram:000731de  st.w r0,0x0[r18]
ram:000731e2  movhi 0x1,r29,r6
ram:000731e6  movea -0x7c2c,r6,r6
ram:000731ea  mov 0x71bb6,r9
ram:000731f0  st.w r0,0x0[sp]
ram:000731f4  st.w r0,0x4[sp]
ram:000731f8  mov 0x5,r7
ram:000731fa  movea 0x110,r0,r8
ram:000731fe  jarl 0x000b5b8c,lp
ram:00073202  movhi 0x1,r29,r6
ram:00073206  movea -0x7c6c,r6,r6
ram:0007320a  mov 0x71b94,r9
ram:00073210  st.w r0,0x0[sp]
ram:00073214  st.w r0,0x4[sp]
ram:00073218  mov 0x4,r7
ram:0007321a  movea 0x10,r0,r8
ram:0007321e  jarl 0x000b5b8c,lp
ram:00073222  mov 0xd9e6c,r14
ram:00073228  movhi 0x1,r29,r18
ram:0007322c  movea -0x7db4,r18,r18
ram:00073230  st.w r14,0x0[r18]
ram:00073234  movhi 0x1,r29,r18
ram:00073238  movea -0x7dac,r18,r18
ram:0007323c  st.w r0,0x0[r18]
ram:00073240  mov 0xd9ddc,r13
ram:00073246  st.w r13,0x7d94[r29]
ram:0007324a  st.w r0,0x7d98[r29]
ram:0007324e  movea 0x7844,r29,r6
ram:00073252  mov 0x71bb6,r9
ram:00073258  st.w r0,0x0[sp]
ram:0007325c  st.w r0,0x4[sp]
ram:00073260  mov 0x5,r7
ram:00073262  movea 0x110,r0,r8
ram:00073266  jarl 0x000b5b8c,lp
ram:0007326a  movea 0x7804,r29,r6
ram:0007326e  mov 0x71b94,r9
ram:00073274  st.w r0,0x0[sp]
ram:00073278  st.w r0,0x4[sp]
ram:0007327c  mov 0x4,r7
ram:0007327e  movea 0x10,r0,r8
ram:00073282  jarl 0x000b5b8c,lp
ram:00073286  mov 0xd9e6c,r12
ram:0007328c  st.w r12,0x76bc[r29]
ram:00073290  st.w r0,0x76c4[r29]
ram:00073294  mov 0xd9ddc,r11
ram:0007329a  st.w r11,0x720c[r29]
ram:0007329e  st.w r0,0x7210[r29]
ram:000732a2  movea 0x6cbc,r29,r6
ram:000732a6  mov 0x71bb6,r9
ram:000732ac  st.w r0,0x0[sp]
ram:000732b0  st.w r0,0x4[sp]
ram:000732b4  mov 0x5,r7
ram:000732b6  movea 0x110,r0,r8
ram:000732ba  jarl 0x000b5b8c,lp
ram:000732be  movea 0x6c7c,r29,r6
ram:000732c2  mov 0x71b94,r9
ram:000732c8  st.w r0,0x0[sp]
ram:000732cc  st.w r0,0x4[sp]
ram:000732d0  mov 0x4,r7
ram:000732d2  movea 0x10,r0,r8
ram:000732d6  jarl 0x000b5b8c,lp
ram:000732da  mov 0xd9e6c,r10
ram:000732e0  st.w r10,0x6b34[r29]
ram:000732e4  st.w r0,0x6b3c[r29]
ram:000732e8  mov 0xd9ddc,r17
ram:000732ee  st.w r17,0x6684[r29]
ram:000732f2  st.w r0,0x6688[r29]
ram:000732f6  movea 0x6134,r29,r6
ram:000732fa  mov 0x71bb6,r9
ram:00073300  st.w r0,0x0[sp]
ram:00073304  st.w r0,0x4[sp]
ram:00073308  mov 0x5,r7
ram:0007330a  movea 0x110,r0,r8
ram:0007330e  jarl 0x000b5b8c,lp
ram:00073312  movea 0x60f4,r29,r6
ram:00073316  mov 0x71b94,r9
ram:0007331c  st.w r0,0x0[sp]
ram:00073320  st.w r0,0x4[sp]
ram:00073324  mov 0x4,r7
ram:00073326  movea 0x10,r0,r8
ram:0007332a  jarl 0x000b5b8c,lp
ram:0007332e  mov 0xd9e6c,r16
ram:00073334  st.w r16,0x5fac[r29]
ram:00073338  st.w r0,0x5fb4[r29]
ram:0007333c  mov 0xd9ddc,r15
ram:00073342  st.w r15,0x5afc[r29]
ram:00073346  st.w r0,0x5b00[r29]
ram:0007334a  movea 0x55ac,r29,r6
ram:0007334e  mov 0x71bb6,r9
ram:00073354  st.w r0,0x0[sp]
ram:00073358  st.w r0,0x4[sp]
ram:0007335c  mov 0x5,r7
ram:0007335e  movea 0x110,r0,r8
ram:00073362  jarl 0x000b5b8c,lp
ram:00073366  movea 0x556c,r29,r6
ram:0007336a  mov 0x71b94,r9
ram:00073370  st.w r0,0x0[sp]
ram:00073374  st.w r0,0x4[sp]
ram:00073378  mov 0x4,r7
ram:0007337a  movea 0x10,r0,r8
ram:0007337e  jarl 0x000b5b8c,lp
ram:00073382  mov 0xd9e6c,r14
ram:00073388  st.w r14,0x5424[r29]
ram:0007338c  st.w r0,0x542c[r29]
ram:00073390  mov 0xd9ddc,r13
ram:00073396  st.w r13,0x4f74[r29]
ram:0007339a  st.w r0,0x4f78[r29]
ram:0007339e  movea 0x4a24,r29,r6
ram:000733a2  mov 0x71bb6,r9
ram:000733a8  st.w r0,0x0[sp]
ram:000733ac  st.w r0,0x4[sp]
ram:000733b0  mov 0x5,r7
ram:000733b2  movea 0x110,r0,r8
ram:000733b6  jarl 0x000b5b8c,lp
ram:000733ba  movea 0x49e4,r29,r6
ram:000733be  mov 0x71b94,r9
ram:000733c4  st.w r0,0x0[sp]
ram:000733c8  st.w r0,0x4[sp]
ram:000733cc  mov 0x4,r7
ram:000733ce  movea 0x10,r0,r8
ram:000733d2  jarl 0x000b5b8c,lp
ram:000733d6  mov 0xd9e6c,r12
ram:000733dc  st.w r12,0x489c[r29]
ram:000733e0  st.w r0,0x48a4[r29]
ram:000733e4  mov 0xd5fa8,r11
ram:000733ea  st.w r11,0x40a0[r29]
ram:000733ee  st.w r0,0x41b0[r29]
ram:000733f2  mov 0xd5fa8,r10
ram:000733f8  st.w r10,0x3f80[r29]
ram:000733fc  st.w r0,0x4090[r29]
ram:00073400  mov 0xd5fa8,r17
ram:00073406  st.w r17,0x3e60[r29]
ram:0007340a  st.w r0,0x3f70[r29]
ram:0007340e  mov 0xd5fa8,r16
ram:00073414  st.w r16,0x3d40[r29]
ram:00073418  st.w r0,0x3e50[r29]
ram:0007341c  mov 0xd4634,r15
ram:00073422  st.w r15,0x3c2c[r29]
ram:00073426  st.w r0,0x3d3c[r29]
ram:0007342a  mov 0xd9ddc,r14
ram:00073430  st.w r14,0x3b38[r29]
ram:00073434  st.w r0,0x3b3c[r29]
ram:00073438  mov 0xd5fa8,r13
ram:0007343e  st.w r13,0x35b8[r29]
ram:00073442  st.w r0,0x36c8[r29]
ram:00073446  mov 0xd5fa8,r12
ram:0007344c  st.w r12,0x3498[r29]
ram:00073450  st.w r0,0x35a8[r29]
ram:00073454  mov 0xd5fa8,r11
ram:0007345a  st.w r11,0x3378[r29]
ram:0007345e  st.w r0,0x3488[r29]
ram:00073462  mov 0xd5fa8,r10
ram:00073468  st.w r10,0x3258[r29]
ram:0007346c  st.w r0,0x3368[r29]
ram:00073470  mov 0xd4634,r17
ram:00073476  st.w r17,0x3144[r29]
ram:0007347a  st.w r0,0x3254[r29]
ram:0007347e  mov 0xd9ddc,r16
ram:00073484  st.w r16,0x3050[r29]
ram:00073488  st.w r0,0x3054[r29]
ram:0007348c  mov 0xd9ddc,r15
ram:00073492  st.w r15,0x2480[r29]
ram:00073496  st.w r0,0x2484[r29]
ram:0007349a  mov 0xd9ddc,r14
ram:000734a0  st.w r14,0x1e44[r29]
ram:000734a4  st.w r0,0x1e48[r29]
ram:000734a8  mov 0xd9e6c,r13
ram:000734ae  st.w r13,0x1e38[r29]
ram:000734b2  st.w r0,0x1e40[r29]
ram:000734b6  movea 0x1d60,r29,r6
ram:000734ba  mov 0x71da8,r9
ram:000734c0  st.w r0,0x0[sp]
ram:000734c4  st.w r0,0x4[sp]
ram:000734c8  mov 0x3,r7
ram:000734ca  movea 0x18,r0,r8
ram:000734ce  jarl 0x000b5b8c,lp
ram:000734d2  mov 0xd5fa8,r12
ram:000734d8  st.w r12,0xf80[r29]
ram:000734dc  st.w r0,0x1090[r29]
ram:000734e0  movea 0xc3c,r29,r6
ram:000734e4  mov 0x72520,r9
ram:000734ea  st.w r0,0x0[sp]
ram:000734ee  st.w r0,0x4[sp]
ram:000734f2  mov 0x1,r7
ram:000734f4  movea 0x118,r0,r8
ram:000734f8  jarl 0x000b5b8c,lp
ram:000734fc  movea 0x8e4,r29,r6
ram:00073500  mov 0x71bb6,r9
ram:00073506  st.w r0,0x0[sp]
ram:0007350a  st.w r0,0x4[sp]
ram:0007350e  mov 0x3,r7
ram:00073510  movea 0x110,r0,r8
ram:00073514  jarl 0x000b5b8c,lp
ram:00073518  mov 0xd9ddc,r11
ram:0007351e  st.w r11,0x818[r29]
ram:00073522  st.w r0,0x81c[r29]
ram:00073526  mov 0xd9e6c,r10
ram:0007352c  st.w r10,0x80c[r29]
ram:00073530  st.w r0,0x814[r29]
ram:00073534  mov 0xd9ddc,r17
ram:0007353a  st.w r17,0x2cc[r29]
ram:0007353e  st.w r0,0x2d0[r29]
ram:00073542  mov 0xd5fa8,r16
ram:00073548  st.w r16,0x1a4[r29]
ram:0007354c  st.w r0,0x2b4[r29]
ram:00073550  mov 0xd5fa8,r15
ram:00073556  st.w r15,0x84[r29]
ram:0007355a  st.w r0,0x194[r29]
ram:0007355e  mov 0xda098,r14
ram:00073564  st.w r14,0x70[r29]
ram:00073568  st.w r0,0x60[r29]
ram:0007356c  st.w r0,0x64[r29]
ram:00073570  andi 0x1,r28,r13
ram:00073574  cmp r0,r13
ram:00073576  be 0x0007357e
ram:00073578  mov r29,r6
ram:0007357a  jarl 0x000b62e8,lp
ram:0007357e  LAB_ram_0007357e: ld.w 0x10[sp],lp
ram:00073582  ld.w 0x8[sp],r29
ram:00073586  ld.w 0xc[sp],r28
ram:0007358a  addi 0x14,sp,sp
ram:0007358e  jmp [lp]
*/
