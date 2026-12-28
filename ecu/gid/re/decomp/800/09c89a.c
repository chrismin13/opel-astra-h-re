// FUN_ram_0009c89a @ ram:0009c89a  (280 bytes)

void FUN_ram_0009c89a(int param_1,char param_2)

{
  FUN_ram_0008b59a(param_1 + 0xcc,0,0);
  FUN_ram_0008b59a(param_1 + 0x1dc,0,0);
  FUN_ram_0008b59a(param_1 + 0x2ec,0,0);
  FUN_ram_0008b59a(param_1 + 0x3fc,0,0);
  FUN_ram_0008baa0(param_1 + 0xcc,1,10);
  FUN_ram_0008baa0(param_1 + 0x1dc,1,10);
  FUN_ram_0008baa0(param_1 + 0x2ec,1,10);
  FUN_ram_0008baa0(param_1 + 0x3fc,1,10);
  FUN_ram_0008b94c(param_1 + 0xcc,&DAT_ram_000d9f9c);
  FUN_ram_0008b94c(param_1 + 0x1dc,&DAT_ram_000d9f9c);
  FUN_ram_0008b94c(param_1 + 0x2ec,&DAT_ram_000d9f9c);
  FUN_ram_0008b94c(param_1 + 0x3fc,&DAT_ram_000d9f9c);
  if (param_2 == '\0') {
    FUN_ram_0008b696(param_1 + 0xcc,0x7d);
    FUN_ram_0008b696(param_1 + 0x1dc,0x7e);
    FUN_ram_0008b696(param_1 + 0x2ec,0x7f);
  }
  else {
    FUN_ram_0008b696(param_1 + 0xcc,0x79);
    FUN_ram_0008b696(param_1 + 0x1dc,0x7a);
    FUN_ram_0008b696(param_1 + 0x2ec,0x7b);
    FUN_ram_0008b696(param_1 + 0x3fc,0x7c);
  }
  return;
}


/* ---- disassembly ----
ram:0009c89a  add -0xc,sp
ram:0009c89c  st.w lp,0x8[sp]
ram:0009c8a0  st.w r28,0x4[sp]
ram:0009c8a4  st.w r29,0x0[sp]
ram:0009c8a8  mov r6,r29
ram:0009c8aa  mov r7,r28
ram:0009c8ac  zxb r28
ram:0009c8ae  movea 0xcc,r29,r6
ram:0009c8b2  mov 0x0,r7
ram:0009c8b4  mov 0x0,r8
ram:0009c8b6  jarl 0x0008b59a,lp
ram:0009c8ba  movea 0x1dc,r29,r6
ram:0009c8be  mov 0x0,r7
ram:0009c8c0  mov 0x0,r8
ram:0009c8c2  jarl 0x0008b59a,lp
ram:0009c8c6  movea 0x2ec,r29,r6
ram:0009c8ca  mov 0x0,r7
ram:0009c8cc  mov 0x0,r8
ram:0009c8ce  jarl 0x0008b59a,lp
ram:0009c8d2  movea 0x3fc,r29,r6
ram:0009c8d6  mov 0x0,r7
ram:0009c8d8  mov 0x0,r8
ram:0009c8da  jarl 0x0008b59a,lp
ram:0009c8de  movea 0xcc,r29,r6
ram:0009c8e2  mov 0x1,r7
ram:0009c8e4  mov 0xa,r8
ram:0009c8e6  jarl 0x0008baa0,lp
ram:0009c8ea  movea 0x1dc,r29,r6
ram:0009c8ee  mov 0x1,r7
ram:0009c8f0  mov 0xa,r8
ram:0009c8f2  jarl 0x0008baa0,lp
ram:0009c8f6  movea 0x2ec,r29,r6
ram:0009c8fa  mov 0x1,r7
ram:0009c8fc  mov 0xa,r8
ram:0009c8fe  jarl 0x0008baa0,lp
ram:0009c902  movea 0x3fc,r29,r6
ram:0009c906  mov 0x1,r7
ram:0009c908  mov 0xa,r8
ram:0009c90a  jarl 0x0008baa0,lp
ram:0009c90e  movea 0xcc,r29,r6
ram:0009c912  mov 0xd9f9c,r7
ram:0009c918  jarl 0x0008b94c,lp
ram:0009c91c  movea 0x1dc,r29,r6
ram:0009c920  mov 0xd9f9c,r7
ram:0009c926  jarl 0x0008b94c,lp
ram:0009c92a  movea 0x2ec,r29,r6
ram:0009c92e  mov 0xd9f9c,r7
ram:0009c934  jarl 0x0008b94c,lp
ram:0009c938  movea 0x3fc,r29,r6
ram:0009c93c  mov 0xd9f9c,r7
ram:0009c942  jarl 0x0008b94c,lp
ram:0009c946  mov r28,r17
ram:0009c948  cmp r0,r17
ram:0009c94a  be 0x0009c97e
ram:0009c94c  movea 0xcc,r29,r6
ram:0009c950  movea 0x79,r0,r7
ram:0009c954  jarl 0x0008b696,lp
ram:0009c958  movea 0x1dc,r29,r6
ram:0009c95c  movea 0x7a,r0,r7
ram:0009c960  jarl 0x0008b696,lp
ram:0009c964  movea 0x2ec,r29,r6
ram:0009c968  movea 0x7b,r0,r7
ram:0009c96c  jarl 0x0008b696,lp
ram:0009c970  movea 0x3fc,r29,r6
ram:0009c974  movea 0x7c,r0,r7
ram:0009c978  jarl 0x0008b696,lp
ram:0009c97c  br 0x0009c9a2
ram:0009c97e  LAB_ram_0009c97e: movea 0xcc,r29,r6
ram:0009c982  movea 0x7d,r0,r7
ram:0009c986  jarl 0x0008b696,lp
ram:0009c98a  movea 0x1dc,r29,r6
ram:0009c98e  movea 0x7e,r0,r7
ram:0009c992  jarl 0x0008b696,lp
ram:0009c996  movea 0x2ec,r29,r6
ram:0009c99a  movea 0x7f,r0,r7
ram:0009c99e  jarl 0x0008b696,lp
ram:0009c9a2  LAB_ram_0009c9a2: ld.w 0x8[sp],lp
ram:0009c9a6  ld.w 0x0[sp],r29
ram:0009c9aa  ld.w 0x4[sp],r28
ram:0009c9ae  add 0xc,sp
ram:0009c9b0  jmp [lp]
*/
