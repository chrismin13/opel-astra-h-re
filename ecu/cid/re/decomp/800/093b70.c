// CMainPagePhone_ctor @ ram:00093b70  (810 bytes)

/* Page 2 phone; inferred: read in the code, not tried in the emulator */

undefined4 * CMainPagePhone_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x15c), param_1 != (undefined4 *)0x0)) {
    CMainPage_ctor(param_1);
    *param_1 = &CMainPagePhone_vt;
    param_1[0x3b] = &CMainPagePhoneItem_vt;
    param_1[0x3b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0xf1) = 0;
    *(undefined2 *)((int)param_1 + 0xf2) = 0;
    *(undefined1 *)(param_1 + 0x3d) = 1;
    param_1[0x3b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x3e) = 0;
    *(undefined1 *)((int)param_1 + 0xf9) = 0;
    param_1[0x3f] = &CMainPagePhoneItem_vt;
    param_1[0x3f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x40) = 0;
    *(undefined1 *)((int)param_1 + 0x101) = 0;
    *(undefined2 *)((int)param_1 + 0x102) = 0;
    *(undefined1 *)(param_1 + 0x41) = 1;
    param_1[0x3f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x42) = 0;
    *(undefined1 *)((int)param_1 + 0x109) = 0;
    param_1[0x43] = &CMainPagePhoneItem_vt;
    param_1[0x43] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined1 *)((int)param_1 + 0x111) = 0;
    *(undefined2 *)((int)param_1 + 0x112) = 0;
    *(undefined1 *)(param_1 + 0x45) = 1;
    param_1[0x43] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x46) = 0;
    *(undefined1 *)((int)param_1 + 0x119) = 0;
    param_1[0x47] = &CMainPagePhoneItem_vt;
    param_1[0x47] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x48) = 0;
    *(undefined1 *)((int)param_1 + 0x121) = 0;
    *(undefined2 *)((int)param_1 + 0x122) = 0;
    *(undefined1 *)(param_1 + 0x49) = 1;
    param_1[0x47] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4a) = 0;
    *(undefined1 *)((int)param_1 + 0x129) = 0;
    param_1[0x4b] = &CMainPagePhoneItem_vt;
    param_1[0x4b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x4c) = 0;
    *(undefined1 *)((int)param_1 + 0x131) = 0;
    *(undefined2 *)((int)param_1 + 0x132) = 0;
    *(undefined1 *)(param_1 + 0x4d) = 1;
    param_1[0x4b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x4e) = 0;
    *(undefined1 *)((int)param_1 + 0x139) = 0;
    param_1[0x4f] = &CMainPagePhoneItem_vt;
    param_1[0x4f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x50) = 0;
    *(undefined1 *)((int)param_1 + 0x141) = 0;
    *(undefined2 *)((int)param_1 + 0x142) = 0;
    *(undefined1 *)(param_1 + 0x51) = 1;
    param_1[0x4f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x52) = 0;
    *(undefined1 *)((int)param_1 + 0x149) = 0;
    param_1[0x53] = &CMainPagePhoneItem_vt;
    param_1[0x53] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x54) = 0;
    *(undefined1 *)((int)param_1 + 0x151) = 0;
    *(undefined2 *)((int)param_1 + 0x152) = 0;
    *(undefined1 *)(param_1 + 0x55) = 1;
    param_1[0x53] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x56) = 0;
    *(undefined1 *)((int)param_1 + 0x159) = 0;
    *(undefined1 *)(param_1 + 0x3c) = 7;
    CWodItem_SetAttribute(param_1 + 0x3b,0);
    CWodItem_SetIconCode(param_1 + 0x3b,0xdf);
    *(undefined1 *)(param_1 + 0x40) = 8;
    CWodItem_SetAttribute(param_1 + 0x3f,0);
    CWodItem_SetIcon(param_1 + 0x3f,0x52,0);
    *(undefined1 *)(param_1 + 0x44) = 9;
    CWodItem_SetAttribute(param_1 + 0x43,0);
    CWodItem_SetTwoBytesA(param_1 + 0x43,7,2);
    *(undefined1 *)(param_1 + 0x48) = 10;
    CWodItem_SetAttribute(param_1 + 0x47,0);
    CWodItem_SetIcon(param_1 + 0x47,0x51,1);
    *(undefined1 *)(param_1 + 0x4c) = 0xb;
    CWodItem_SetAttribute(param_1 + 0x4b,0);
    CWodItem_SetIconCode(param_1 + 0x4b,0xd1);
    *(undefined1 *)(param_1 + 0x50) = 0xc;
    CWodItem_SetAttribute(param_1 + 0x4f,0);
    CWodItem_SetIcon(param_1 + 0x4f,0x51,0);
    *(undefined1 *)(param_1 + 0x54) = 0xd;
    CWodItem_SetAttribute(param_1 + 0x53,0);
    CWodItem_SetIconCode(param_1 + 0x53,0xd2);
    *(undefined1 *)(param_1 + 3) = 2;
    CWodPage_SetCursor(param_1,1);
    CWodPage_SetSize(param_1,0);
    CWodPage_AddItem(param_1,param_1 + 0x3b);
    CWodPage_AddItem(param_1,param_1 + 0x3f);
    CWodPage_AddItem(param_1,param_1 + 0x43);
    CWodPage_AddItem(param_1,param_1 + 0x47);
    CWodPage_AddItem(param_1,param_1 + 0x4b);
    CWodPage_AddItem(param_1,param_1 + 0x4f);
    CWodPage_AddItem(param_1,param_1 + 0x53);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00093b70  add -0x8,sp
ram:00093b72  st.w lp,0x4[sp]
ram:00093b76  st.w r29,0x0[sp]
ram:00093b7a  mov r6,r29
ram:00093b7c  cmp r0,r29
ram:00093b7e  bne 0x00093b94
ram:00093b80  movea 0x15c,r0,r6
ram:00093b84  jarl 0x000afbec,lp
ram:00093b88  mov r10,r11
ram:00093b8a  mov r11,r29
ram:00093b8c  cmp r0,r29
ram:00093b8e  bne 0x00093b94
ram:00093b90  jr 0x00093e8a
ram:00093b94  LAB_ram_00093b94: mov r29,r6
ram:00093b96  jarl 0x00093328,lp
ram:00093b9a  mov 0xd5344,r17
ram:00093ba0  st.w r17,0x0[r29]
ram:00093ba4  mov 0xd532c,r16
ram:00093baa  st.w r16,0xec[r29]
ram:00093bae  mov 0xd42b0,r15
ram:00093bb4  st.w r15,0xec[r29]
ram:00093bb8  st.b r0,0xf0[r29]
ram:00093bbc  st.b r0,0xf1[r29]
ram:00093bc0  st.h r0,0xf2[r29]
ram:00093bc4  mov 0x1,r14
ram:00093bc6  st.b r14,0xf4[r29]
ram:00093bca  mov 0xd42f0,r13
ram:00093bd0  st.w r13,0xec[r29]
ram:00093bd4  st.b r0,0xf8[r29]
ram:00093bd8  movea 0xf8,r29,r11
ram:00093bdc  addi 0x1,r11,r12
ram:00093be0  st.b r0,0x0[r12]
ram:00093be4  mov 0xd532c,r10
ram:00093bea  st.w r10,0xfc[r29]
ram:00093bee  mov 0xd42b0,r17
ram:00093bf4  st.w r17,0xfc[r29]
ram:00093bf8  st.b r0,0x100[r29]
ram:00093bfc  st.b r0,0x101[r29]
ram:00093c00  st.h r0,0x102[r29]
ram:00093c04  mov 0x1,r16
ram:00093c06  st.b r16,0x104[r29]
ram:00093c0a  mov 0xd42f0,r15
ram:00093c10  st.w r15,0xfc[r29]
ram:00093c14  st.b r0,0x108[r29]
ram:00093c18  movea 0x108,r29,r13
ram:00093c1c  addi 0x1,r13,r14
ram:00093c20  st.b r0,0x0[r14]
ram:00093c24  mov 0xd532c,r12
ram:00093c2a  st.w r12,0x10c[r29]
ram:00093c2e  mov 0xd42b0,r11
ram:00093c34  st.w r11,0x10c[r29]
ram:00093c38  st.b r0,0x110[r29]
ram:00093c3c  st.b r0,0x111[r29]
ram:00093c40  st.h r0,0x112[r29]
ram:00093c44  mov 0x1,r10
ram:00093c46  st.b r10,0x114[r29]
ram:00093c4a  mov 0xd42f0,r17
ram:00093c50  st.w r17,0x10c[r29]
ram:00093c54  st.b r0,0x118[r29]
ram:00093c58  movea 0x118,r29,r15
ram:00093c5c  addi 0x1,r15,r16
ram:00093c60  st.b r0,0x0[r16]
ram:00093c64  mov 0xd532c,r14
ram:00093c6a  st.w r14,0x11c[r29]
ram:00093c6e  mov 0xd42b0,r13
ram:00093c74  st.w r13,0x11c[r29]
ram:00093c78  st.b r0,0x120[r29]
ram:00093c7c  st.b r0,0x121[r29]
ram:00093c80  st.h r0,0x122[r29]
ram:00093c84  mov 0x1,r12
ram:00093c86  st.b r12,0x124[r29]
ram:00093c8a  mov 0xd42f0,r11
ram:00093c90  st.w r11,0x11c[r29]
ram:00093c94  st.b r0,0x128[r29]
ram:00093c98  movea 0x128,r29,r17
ram:00093c9c  addi 0x1,r17,r10
ram:00093ca0  st.b r0,0x0[r10]
ram:00093ca4  mov 0xd532c,r16
ram:00093caa  st.w r16,0x12c[r29]
ram:00093cae  mov 0xd42b0,r15
ram:00093cb4  st.w r15,0x12c[r29]
ram:00093cb8  st.b r0,0x130[r29]
ram:00093cbc  st.b r0,0x131[r29]
ram:00093cc0  st.h r0,0x132[r29]
ram:00093cc4  mov 0x1,r14
ram:00093cc6  st.b r14,0x134[r29]
ram:00093cca  mov 0xd42f0,r13
ram:00093cd0  st.w r13,0x12c[r29]
ram:00093cd4  st.b r0,0x138[r29]
ram:00093cd8  movea 0x138,r29,r11
ram:00093cdc  addi 0x1,r11,r12
ram:00093ce0  st.b r0,0x0[r12]
ram:00093ce4  mov 0xd532c,r10
ram:00093cea  st.w r10,0x13c[r29]
ram:00093cee  mov 0xd42b0,r17
ram:00093cf4  st.w r17,0x13c[r29]
ram:00093cf8  st.b r0,0x140[r29]
ram:00093cfc  st.b r0,0x141[r29]
ram:00093d00  st.h r0,0x142[r29]
ram:00093d04  mov 0x1,r16
ram:00093d06  st.b r16,0x144[r29]
ram:00093d0a  mov 0xd42f0,r15
ram:00093d10  st.w r15,0x13c[r29]
ram:00093d14  st.b r0,0x148[r29]
ram:00093d18  movea 0x148,r29,r13
ram:00093d1c  addi 0x1,r13,r14
ram:00093d20  st.b r0,0x0[r14]
ram:00093d24  mov 0xd532c,r12
ram:00093d2a  st.w r12,0x14c[r29]
ram:00093d2e  mov 0xd42b0,r11
ram:00093d34  st.w r11,0x14c[r29]
ram:00093d38  st.b r0,0x150[r29]
ram:00093d3c  st.b r0,0x151[r29]
ram:00093d40  st.h r0,0x152[r29]
ram:00093d44  mov 0x1,r10
ram:00093d46  st.b r10,0x154[r29]
ram:00093d4a  mov 0xd42f0,r17
ram:00093d50  st.w r17,0x14c[r29]
ram:00093d54  st.b r0,0x158[r29]
ram:00093d58  movea 0x158,r29,r15
ram:00093d5c  addi 0x1,r15,r16
ram:00093d60  st.b r0,0x0[r16]
ram:00093d64  mov 0x7,r14
ram:00093d66  st.b r14,0xf0[r29]
ram:00093d6a  movea 0xec,r29,r6
ram:00093d6e  mov 0x0,r7
ram:00093d70  jarl 0x00089aea,lp
ram:00093d74  movea 0xec,r29,r6
ram:00093d78  movea 0xdf,r0,r7
ram:00093d7c  jarl 0x00089c86,lp
ram:00093d80  mov 0x8,r13
ram:00093d82  st.b r13,0x100[r29]
ram:00093d86  movea 0xfc,r29,r6
ram:00093d8a  mov 0x0,r7
ram:00093d8c  jarl 0x00089aea,lp
ram:00093d90  movea 0xfc,r29,r6
ram:00093d94  movea 0x52,r0,r7
ram:00093d98  mov 0x0,r8
ram:00093d9a  jarl 0x00089c64,lp
ram:00093d9e  mov 0x9,r12
ram:00093da0  st.b r12,0x110[r29]
ram:00093da4  movea 0x10c,r29,r6
ram:00093da8  mov 0x0,r7
ram:00093daa  jarl 0x00089aea,lp
ram:00093dae  movea 0x10c,r29,r6
ram:00093db2  mov 0x7,r7
ram:00093db4  mov 0x2,r8
ram:00093db6  jarl 0x00089c42,lp
ram:00093dba  mov 0xa,r11
ram:00093dbc  st.b r11,0x120[r29]
ram:00093dc0  movea 0x11c,r29,r6
ram:00093dc4  mov 0x0,r7
ram:00093dc6  jarl 0x00089aea,lp
ram:00093dca  movea 0x11c,r29,r6
ram:00093dce  movea 0x51,r0,r7
ram:00093dd2  mov 0x1,r8
ram:00093dd4  jarl 0x00089c64,lp
ram:00093dd8  mov 0xb,r10
ram:00093dda  st.b r10,0x130[r29]
ram:00093dde  movea 0x12c,r29,r6
ram:00093de2  mov 0x0,r7
ram:00093de4  jarl 0x00089aea,lp
ram:00093de8  movea 0x12c,r29,r6
ram:00093dec  movea 0xd1,r0,r7
ram:00093df0  jarl 0x00089c86,lp
ram:00093df4  mov 0xc,r17
ram:00093df6  st.b r17,0x140[r29]
ram:00093dfa  movea 0x13c,r29,r6
ram:00093dfe  mov 0x0,r7
ram:00093e00  jarl 0x00089aea,lp
ram:00093e04  movea 0x13c,r29,r6
ram:00093e08  movea 0x51,r0,r7
ram:00093e0c  mov 0x0,r8
ram:00093e0e  jarl 0x00089c64,lp
ram:00093e12  mov 0xd,r16
ram:00093e14  st.b r16,0x150[r29]
ram:00093e18  movea 0x14c,r29,r6
ram:00093e1c  mov 0x0,r7
ram:00093e1e  jarl 0x00089aea,lp
ram:00093e22  movea 0x14c,r29,r6
ram:00093e26  movea 0xd2,r0,r7
ram:00093e2a  jarl 0x00089c86,lp
ram:00093e2e  mov 0x2,r15
ram:00093e30  st.b r15,0xc[r29]
ram:00093e34  mov r29,r6
ram:00093e36  mov 0x1,r7
ram:00093e38  jarl 0x0008d000,lp
ram:00093e3c  mov r29,r6
ram:00093e3e  mov 0x0,r7
ram:00093e40  jarl 0x0008cfe8,lp
ram:00093e44  mov r29,r6
ram:00093e46  movea 0xec,r29,r7
ram:00093e4a  jarl 0x0008cdec,lp
ram:00093e4e  mov r29,r6
ram:00093e50  movea 0xfc,r29,r7
ram:00093e54  jarl 0x0008cdec,lp
ram:00093e58  mov r29,r6
ram:00093e5a  movea 0x10c,r29,r7
ram:00093e5e  jarl 0x0008cdec,lp
ram:00093e62  mov r29,r6
ram:00093e64  movea 0x11c,r29,r7
ram:00093e68  jarl 0x0008cdec,lp
ram:00093e6c  mov r29,r6
ram:00093e6e  movea 0x12c,r29,r7
ram:00093e72  jarl 0x0008cdec,lp
ram:00093e76  mov r29,r6
ram:00093e78  movea 0x13c,r29,r7
ram:00093e7c  jarl 0x0008cdec,lp
ram:00093e80  mov r29,r6
ram:00093e82  movea 0x14c,r29,r7
ram:00093e86  jarl 0x0008cdec,lp
ram:00093e8a  LAB_ram_00093e8a: mov r29,r11
ram:00093e8c  mov r11,r10
ram:00093e8e  ld.w 0x4[sp],lp
ram:00093e92  ld.w 0x0[sp],r29
ram:00093e96  add 0x8,sp
ram:00093e98  jmp [lp]
*/
