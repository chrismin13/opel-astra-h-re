// FUN_ram_0008472a @ ram:0008472a  (720 bytes)

undefined4 * FUN_ram_0008472a(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x400), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d7ed4;
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &DAT_ram_000d7ff8;
    param_1[0x23] = &DAT_ram_000d7ed4;
    param_1[0x23] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &DAT_ram_000d7ed4;
    param_1[0x27] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &DAT_ram_000d7ed4;
    param_1[0x2b] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &DAT_ram_000d7ed4;
    param_1[0x2f] = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined2 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x31) = 1;
    param_1[0x2f] = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    FUN_ram_000b5dd8(param_1 + 0x33,3,0x110,FUN_ram_00084042);
    param_1[0xff] = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    FUN_ram_0008bda4(param_1 + 0x23,0);
    FUN_ram_0008bf1e(param_1 + 0x23,0x60,0);
    *(undefined1 *)(param_1 + 0x28) = 2;
    FUN_ram_0008bda4(param_1 + 0x27,0);
    FUN_ram_0008befc(param_1 + 0x27,4,7);
    *(undefined1 *)(param_1 + 0x2c) = 3;
    FUN_ram_0008bda4(param_1 + 0x2b,0);
    FUN_ram_0008befc(param_1 + 0x2b,4,0x22);
    *(undefined1 *)(param_1 + 0x30) = 4;
    FUN_ram_0008bda4(param_1 + 0x2f,0);
    FUN_ram_0008befc(param_1 + 0x2f,0xc,0x20);
    *(undefined1 *)(param_1 + 0x34) = 6;
    FUN_ram_0008bda4(param_1 + 0x33,&DAT_ram_00008014);
    *(undefined1 *)(param_1 + 0x78) = 7;
    FUN_ram_0008bda4(param_1 + 0x77,&DAT_ram_00008014);
    *(undefined1 *)(param_1 + 0xbc) = 8;
    FUN_ram_0008bda4(param_1 + 0xbb,&DAT_ram_00008014);
    FUN_ram_000849fa(param_1);
    FUN_ram_0008f0a6(param_1,param_1 + 0x23);
    FUN_ram_0008f0a6(param_1,param_1 + 0x27);
    FUN_ram_0008f0a6(param_1,param_1 + 0x2b);
    FUN_ram_0008f0a6(param_1,param_1 + 0x2f);
    FUN_ram_0008f0a6(param_1,param_1 + 0x33);
    FUN_ram_0008f0a6(param_1,param_1 + 0x77);
    FUN_ram_0008f0a6(param_1,param_1 + 0xbb);
    *(undefined1 *)(param_1 + 3) = 0x16;
    FUN_ram_0008f2ba(param_1,1);
    FUN_ram_0008f2a2(param_1,0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0008472a  add -0x8,sp
ram:0008472c  st.w lp,0x4[sp]
ram:00084730  st.w r29,0x0[sp]
ram:00084734  mov r6,r29
ram:00084736  cmp r0,r29
ram:00084738  bne 0x0008474e
ram:0008473a  movea 0x400,r0,r6
ram:0008473e  jarl 0x000b6166,lp
ram:00084742  mov r10,r11
ram:00084744  mov r11,r29
ram:00084746  cmp r0,r29
ram:00084748  bne 0x0008474e
ram:0008474a  jr 0x000849ea
ram:0008474e  LAB_ram_0008474e: mov 0xd7ed4,r17
ram:00084754  st.w r17,0x0[r29]
ram:00084758  mov 0xd9ddc,r16
ram:0008475e  st.w r16,0x0[r29]
ram:00084762  st.w r0,0x4[r29]
ram:00084766  st.b r0,0x8[r29]
ram:0008476a  mov 0x1,r15
ram:0008476c  st.b r15,0x9[r29]
ram:00084770  st.b r0,0xa[r29]
ram:00084774  st.b r0,0xb[r29]
ram:00084778  st.b r0,0xc[r29]
ram:0008477c  st.b r0,0xd[r29]
ram:00084780  st.b r0,0xe[r29]
ram:00084784  st.h r0,0x10[r29]
ram:00084788  mov 0xd7ff8,r14
ram:0008478e  st.w r14,0x0[r29]
ram:00084792  mov 0xd7ed4,r13
ram:00084798  st.w r13,0x8c[r29]
ram:0008479c  mov 0xd9b94,r12
ram:000847a2  st.w r12,0x8c[r29]
ram:000847a6  st.b r0,0x90[r29]
ram:000847aa  st.b r0,0x91[r29]
ram:000847ae  st.h r0,0x92[r29]
ram:000847b2  mov 0x1,r11
ram:000847b4  st.b r11,0x94[r29]
ram:000847b8  mov 0xd9bd4,r10
ram:000847be  st.w r10,0x8c[r29]
ram:000847c2  st.b r0,0x98[r29]
ram:000847c6  movea 0x98,r29,r16
ram:000847ca  addi 0x1,r16,r17
ram:000847ce  st.b r0,0x0[r17]
ram:000847d2  mov 0xd7ed4,r15
ram:000847d8  st.w r15,0x9c[r29]
ram:000847dc  mov 0xd9b94,r14
ram:000847e2  st.w r14,0x9c[r29]
ram:000847e6  st.b r0,0xa0[r29]
ram:000847ea  st.b r0,0xa1[r29]
ram:000847ee  st.h r0,0xa2[r29]
ram:000847f2  mov 0x1,r13
ram:000847f4  st.b r13,0xa4[r29]
ram:000847f8  mov 0xd9bd4,r12
ram:000847fe  st.w r12,0x9c[r29]
ram:00084802  st.b r0,0xa8[r29]
ram:00084806  movea 0xa8,r29,r10
ram:0008480a  addi 0x1,r10,r11
ram:0008480e  st.b r0,0x0[r11]
ram:00084812  mov 0xd7ed4,r17
ram:00084818  st.w r17,0xac[r29]
ram:0008481c  mov 0xd9b94,r16
ram:00084822  st.w r16,0xac[r29]
ram:00084826  st.b r0,0xb0[r29]
ram:0008482a  st.b r0,0xb1[r29]
ram:0008482e  st.h r0,0xb2[r29]
ram:00084832  mov 0x1,r15
ram:00084834  st.b r15,0xb4[r29]
ram:00084838  mov 0xd9bd4,r14
ram:0008483e  st.w r14,0xac[r29]
ram:00084842  st.b r0,0xb8[r29]
ram:00084846  movea 0xb8,r29,r12
ram:0008484a  addi 0x1,r12,r13
ram:0008484e  st.b r0,0x0[r13]
ram:00084852  mov 0xd7ed4,r11
ram:00084858  st.w r11,0xbc[r29]
ram:0008485c  mov 0xd9b94,r10
ram:00084862  st.w r10,0xbc[r29]
ram:00084866  st.b r0,0xc0[r29]
ram:0008486a  st.b r0,0xc1[r29]
ram:0008486e  st.h r0,0xc2[r29]
ram:00084872  mov 0x1,r17
ram:00084874  st.b r17,0xc4[r29]
ram:00084878  mov 0xd9bd4,r16
ram:0008487e  st.w r16,0xbc[r29]
ram:00084882  st.b r0,0xc8[r29]
ram:00084886  movea 0xc8,r29,r14
ram:0008488a  addi 0x1,r14,r15
ram:0008488e  st.b r0,0x0[r15]
ram:00084892  movea 0xcc,r29,r6
ram:00084896  mov 0x84042,r9
ram:0008489c  mov 0x3,r7
ram:0008489e  movea 0x110,r0,r8
ram:000848a2  jarl 0x000b5dd8,lp
ram:000848a6  mov 0x1,r13
ram:000848a8  st.w r13,0x3fc[r29]
ram:000848ac  mov 0x1,r12
ram:000848ae  st.b r12,0x90[r29]
ram:000848b2  movea 0x8c,r29,r6
ram:000848b6  mov 0x0,r7
ram:000848b8  jarl 0x0008bda4,lp
ram:000848bc  movea 0x8c,r29,r6
ram:000848c0  movea 0x60,r0,r7
ram:000848c4  mov 0x0,r8
ram:000848c6  jarl 0x0008bf1e,lp
ram:000848ca  mov 0x2,r11
ram:000848cc  st.b r11,0xa0[r29]
ram:000848d0  movea 0x9c,r29,r6
ram:000848d4  mov 0x0,r7
ram:000848d6  jarl 0x0008bda4,lp
ram:000848da  movea 0x9c,r29,r6
ram:000848de  mov 0x4,r7
ram:000848e0  mov 0x7,r8
ram:000848e2  jarl 0x0008befc,lp
ram:000848e6  mov 0x3,r10
ram:000848e8  st.b r10,0xb0[r29]
ram:000848ec  movea 0xac,r29,r6
ram:000848f0  mov 0x0,r7
ram:000848f2  jarl 0x0008bda4,lp
ram:000848f6  movea 0xac,r29,r6
ram:000848fa  mov 0x4,r7
ram:000848fc  movea 0x22,r0,r8
ram:00084900  jarl 0x0008befc,lp
ram:00084904  mov 0x4,r17
ram:00084906  st.b r17,0xc0[r29]
ram:0008490a  movea 0xbc,r29,r6
ram:0008490e  mov 0x0,r7
ram:00084910  jarl 0x0008bda4,lp
ram:00084914  movea 0xbc,r29,r6
ram:00084918  mov 0xc,r7
ram:0008491a  movea 0x20,r0,r8
ram:0008491e  jarl 0x0008befc,lp
ram:00084922  movea 0xcc,r29,r10
ram:00084926  mov 0x6,r16
ram:00084928  st.b r16,0x4[r10]
ram:0008492c  movea 0xcc,r29,r6
ram:00084930  ori 0x8014,r0,r7
ram:00084934  jarl 0x0008bda4,lp
ram:00084938  movea 0xcc,r29,r14
ram:0008493c  addi 0x110,r14,r15
ram:00084940  mov r15,r10
ram:00084942  mov 0x7,r13
ram:00084944  st.b r13,0x4[r10]
ram:00084948  movea 0xcc,r29,r11
ram:0008494c  addi 0x110,r11,r12
ram:00084950  mov r12,r6
ram:00084952  ori 0x8014,r0,r7
ram:00084956  jarl 0x0008bda4,lp
ram:0008495a  movea 0xcc,r29,r17
ram:0008495e  addi 0x220,r17,r10
ram:00084962  mov 0x8,r16
ram:00084964  st.b r16,0x4[r10]
ram:00084968  movea 0xcc,r29,r14
ram:0008496c  addi 0x220,r14,r15
ram:00084970  mov r15,r6
ram:00084972  ori 0x8014,r0,r7
ram:00084976  jarl 0x0008bda4,lp
ram:0008497a  mov r29,r6
ram:0008497c  jarl 0x000849fa,lp
ram:00084980  mov r29,r6
ram:00084982  movea 0x8c,r29,r7
ram:00084986  jarl 0x0008f0a6,lp
ram:0008498a  mov r29,r6
ram:0008498c  movea 0x9c,r29,r7
ram:00084990  jarl 0x0008f0a6,lp
ram:00084994  mov r29,r6
ram:00084996  movea 0xac,r29,r7
ram:0008499a  jarl 0x0008f0a6,lp
ram:0008499e  mov r29,r6
ram:000849a0  movea 0xbc,r29,r7
ram:000849a4  jarl 0x0008f0a6,lp
ram:000849a8  mov r29,r6
ram:000849aa  movea 0xcc,r29,r7
ram:000849ae  jarl 0x0008f0a6,lp
ram:000849b2  mov r29,r6
ram:000849b4  movea 0xcc,r29,r12
ram:000849b8  addi 0x110,r12,r13
ram:000849bc  mov r13,r7
ram:000849be  jarl 0x0008f0a6,lp
ram:000849c2  mov r29,r6
ram:000849c4  movea 0xcc,r29,r10
ram:000849c8  addi 0x220,r10,r11
ram:000849cc  mov r11,r7
ram:000849ce  jarl 0x0008f0a6,lp
ram:000849d2  movea 0x16,r0,r17
ram:000849d6  st.b r17,0xc[r29]
ram:000849da  mov r29,r6
ram:000849dc  mov 0x1,r7
ram:000849de  jarl 0x0008f2ba,lp
ram:000849e2  mov r29,r6
ram:000849e4  mov 0x0,r7
ram:000849e6  jarl 0x0008f2a2,lp
ram:000849ea  LAB_ram_000849ea: mov r29,r11
ram:000849ec  mov r11,r10
ram:000849ee  ld.w 0x4[sp],lp
ram:000849f2  ld.w 0x0[sp],r29
ram:000849f6  add 0x8,sp
ram:000849f8  jmp [lp]
*/
